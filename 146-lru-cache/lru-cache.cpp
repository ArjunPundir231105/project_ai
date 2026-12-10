
class LRUCache {
public:
    class Node {
    public:
        int key, val;
        Node* prev;
        Node* next;

        Node(int k, int v) {
            key = k;
            val = v;
            prev = NULL;
            next = NULL;
        }
    };

    unordered_map<int, Node*> mp;
    Node* head;
    Node* tail;
    int cap;

    LRUCache(int capacity) {
        cap = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    // Remove node from DLL
    void deleteNode(Node* node) {
        Node* before = node->prev;
        Node* after = node->next;

        before->next = after;
        after->prev = before;
    }

    // Insert node just after head
    void insertFront(Node* node) {
        Node* temp = head->next;

        head->next = node;
        node->prev = head;

        node->next = temp;
        temp->prev = node;
    }

    int get(int key) {
        if(mp.find(key) == mp.end()) {
            return -1;
        }

        Node* node = mp[key];

        deleteNode(node);
        insertFront(node);

        return node->val;
    }

    void put(int key, int value) {

        // Key already exists
        if(mp.find(key) != mp.end()) {
            Node* node = mp[key];

            node->val = value;

            deleteNode(node);
            insertFront(node);
        }
        else {
            // Cache full
            if(mp.size() == cap) {
                Node* lru = tail->prev;

                mp.erase(lru->key);
                deleteNode(lru);

                delete lru;
            }

            Node* node = new Node(key, value);

            insertFront(node);
            mp[key] = node;
        }
    }
};
