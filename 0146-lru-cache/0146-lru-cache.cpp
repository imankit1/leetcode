//doubly linked list
class Node{
    public:
    int key, val;
    Node* prev;
    Node* next;
    Node(int key, int val){
        this->key = key;
        this->val = val;
        this->prev = NULL;
        this->next = NULL;
    }
};

class LRUCache {
public:
   int n; 
   Node* head;
   Node * tail;
   unordered_map<int, Node*>mp;
    LRUCache(int capacity) {
      n = capacity;
      mp.clear();  
      head = new Node(-1, -1);
      tail = new Node(-1, -1);
      head->next = tail;
      tail->prev = head;
    }

    void deleteNode(Node* node){
    Node * prevNode = node->prev;
    Node* afterNode = node->next;
    prevNode->next = afterNode;
    afterNode->prev = prevNode;
}

void insertAfterHead(Node* node){
    Node* currAfterHead= head->next;

    head->next = node;
    node->prev = head;

    node->next = currAfterHead;
    currAfterHead->prev= node;
}
    
    int get(int key) {
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            deleteNode(node);
            insertAfterHead(node);
            return node->val;
        }
        return -1; // not present in the map;
        
    }
    
    void put(int key, int value) {

        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->val = value;
            deleteNode(node);
            insertAfterHead(node);
        }
        else{
            if(mp.size() == n){
                Node* node = tail->prev;
                mp.erase(node->key);
                deleteNode(node);
            }
            Node* newNode = new Node(key, value);
            mp[key] = newNode;
            insertAfterHead(newNode);
        }

    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */