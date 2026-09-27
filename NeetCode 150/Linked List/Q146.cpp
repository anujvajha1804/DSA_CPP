class LRUCache {
public:
    struct Node {
        int key;
        int val;
        Node* prev;
        Node* next;

        Node(int k, int v) {
            key = k;
            val = v;
            prev = nullptr;
            next = nullptr;
        }
    };
    int capacity;
    Node* head;
    Node* tail;

    unordered_map<int, Node*> m;

    LRUCache(int capacity) 
    {
        this->capacity = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) 
    {
        if(m.find(key)==m.end()) return -1;
        Node* node = m[key];

        node->prev->next = node->next;
        node->next->prev = node->prev;

        node->next = head->next;
        head->next->prev = node;
        head->next = node;
        node->prev = head;

        return node->val;
    }
    
    void put(int key, int value) 
    {
        if(m.find(key)!=m.end())
        {
            Node* node = m[key];
            node->val = value;
            node->prev->next = node->next;
            node->next->prev = node->prev;

            node->next = head->next;
            head->next->prev = node;
            head->next = node;
            node->prev = head;
        }
        else 
        {
            Node* node = new Node(key, value);
            m[key] = node;
            node->next = head->next;
            head->next->prev = node;
            head->next = node;
            node->prev = head;
        }

        if(m.size() > capacity)
        {
            Node* temp = tail->prev;
            temp->prev->next = tail;
            tail->prev = temp->prev;
            m.erase(temp->key);
            delete temp;
        }
    }
};
