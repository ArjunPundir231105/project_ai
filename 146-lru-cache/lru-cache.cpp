class LRUCache {
    class Node{
        public:
          int key;
          int val;
          Node* prev;
          Node* next;

          Node(int x,int y){
            key = x;
            val = y;
            next = NULL;
            prev = NULL;
          }
    };

public:
    unordered_map<int,Node*>mp;
    Node* head;
    Node* tail;
    int cap;

    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }
    
    void deleteNode(Node* temp){
        Node* before = temp->prev;
        Node* after = temp->next;
         
        before->next = after;
        after->prev = before;

    }

    void addFront(Node* temp){

        Node* a = head->next;

        head->next = temp;
        a->prev = temp;

        temp->next = a;
        temp->prev = head;

    }

    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        Node* abc = mp[key];

        deleteNode(abc);
        addFront(abc);

        return abc->val; 
    }
    
    void put(int key, int value) {

        if(mp.find(key) != mp.end()){
         Node* today = mp[key];
         today->val = value;
         deleteNode(today);
         addFront(today);
        }
        else{
            if(mp.size() == cap){
                Node* last = tail->prev;
                int c = last->key;
                mp.erase(c);
                deleteNode(last);
                delete last;
            }

            Node* newone = new Node(key,value);
            addFront(newone);
            mp[key] = newone;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */