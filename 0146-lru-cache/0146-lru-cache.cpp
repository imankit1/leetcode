class Node{
    public:
    int key, val;
    Node* next;
    Node* prev;
    Node(int key, int val){
        this->key = key;
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class LRUCache {
public:
    Node* head;
    Node* tail;
    int n;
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
        Node* nodeNext = node->next;
        Node* nodePrev = node->prev;
        nodePrev->next = nodeNext;
        nodeNext->prev = nodePrev; 
    }
    void insertAfterHead(Node* node){
        Node* currHead = head->next;
        head->next = node;
        node->prev = head;
        node->next = currHead;
        currHead->prev = node;
    }
    int get(int key) {
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            deleteNode(node);
            insertAfterHead(node);
            return node->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->val = value;
            mp[key] = node;
            deleteNode(node);
            insertAfterHead(node);
        }
        else{
            if(mp.size() == n){
                Node* node = tail->prev;
                mp.erase(node->key);
                deleteNode(node);
            }
            Node* node = new Node(key, value);
            insertAfterHead(node);
            mp[key] = node;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */