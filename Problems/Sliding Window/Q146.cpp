class LRUCache {
public:
    int c = 0;
    int size = 0;
    
    struct Node {
        int key;
        int value;
        Node* prev;
        Node* next;

        Node (int k, int val)
        {
            key = k;
            value = val;
            prev = NULL;
            next = NULL;
        }
    };
    Node* head = NULL;
    Node* tail = NULL;
    unordered_map<int, Node*> m;
    LRUCache(int capacity) 
    {
        c = capacity;
    }

    void moveToHead(Node* node)
    {
        if(node == head) return;
        node->prev->next = node->next;

        if(node == tail) tail = node->prev;
        else node->next->prev = node->prev;
        node->prev = NULL;
        node->next = head;
        head->prev = node;
        head = node;
    }
    
    int get(int key) 
    {
        if(m.find(key)!=m.end()) 
        {
            moveToHead(m[key]);
            return m[key]->value;
        }
        else return -1;
    }
    
    void put(int key, int value) 
    {
        if(m.find(key) == m.end())
        {
            Node* newNode = new Node(key, value);
            m[key] = newNode;

            if(size == 0) 
            {
                head = newNode;
                tail = newNode;
            }
            else
            {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }

            size++;

            if(size > c)
            {
                Node* temp = tail;
                tail = tail->prev;
                tail->next = NULL;

                m.erase(temp->key);
                delete temp;
                size--;
            }
        } 
        else 
        {
            Node* node = m[key];
            node->value = value;
            moveToHead(node);
        }
    }
};
// TC:- O(1)
// SC:- O(c)