class LRUCache {
private:
    class Node{
    public:
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int k, int v){
            key = k;
            value = v;
            prev = nullptr;
            next = nullptr;
        }
    };

    unordered_map<int, Node*> mp;
    Node* head;
    Node* tail;
    int capacity;

    void removeNode(Node* node){
        Node* before = node->prev;
        Node* after = node->next;

        before->next = after;
        after->prev = before;
    }

    void insertAtFront(Node* node){
        Node* newNode = head->next;

        head->next = node;
        node->prev = head;

        node->next = newNode;
        newNode->prev = node;
    }

public:
    LRUCache(int capacity) {
        this->capacity = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()){
            return -1;
        }

        Node* node = mp[key];

        removeNode(node);
        insertAtFront(node);

        return node->value;
    }
    
    void put(int key, int value) {
        //if key value find in map
        if(mp.find(key) != mp.end()){
            Node* oldNode = mp[key];
            removeNode(oldNode);
            mp.erase(key);
            delete oldNode;
        }

        //New key and value assign
        Node* newNode = new Node(key, value);
        insertAtFront(newNode);
        mp[key] = newNode;

        //if capacity increases remove LRU
        if(mp.size() > capacity){
            Node* lru = tail->prev; //last node in dll
            removeNode(lru);
            mp.erase(lru->key);
            delete lru;
        }
    }
    // ~LRUCache() {
    //     Node* curr = head;
    //     while(curr != nullptr) {
    //         Node* nextNode = curr->next;
    //         delete curr;
    //         curr = nextNode;
    //     }
    // }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */