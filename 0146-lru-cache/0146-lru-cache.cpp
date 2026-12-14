class LRUCache {
public:
    // Doubly linked list node
    struct Node {
        int key, value;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
    };
    
    int cap;
    unordered_map<int, Node*> mp;
    Node* head; // dummy head
    Node* tail; // dummy tail
    
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }
    
  
    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    
   
    void insertFront(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        Node* node = mp[key];
        remove(node);
        insertFront(node); // move to front (recently used)
        return node->value;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()) {
            // update existing
            Node* node = mp[key];
            node->value = value;
            remove(node);
            insertFront(node);
        } else {
            if(mp.size() == cap) {
                // remove LRU (tail->prev)
                Node* lru = tail->prev;
                remove(lru);
                mp.erase(lru->key);
                delete lru;
            }
            Node* node = new Node(key, value);
            insertFront(node);
            mp[key] = node;
        }
    }
};
