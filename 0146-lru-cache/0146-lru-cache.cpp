class LRUCache {
public:
    struct Node{
            int k,v;
            Node* prev;
            Node* next;

            Node(int k,int v){
                this->k=k;
                this->v=v;
                prev=nullptr;
                next=nullptr;
            }
    };
    Node *lru,*mru;
    unordered_map<int ,Node*>mp;
    int capacity;
    
    LRUCache(int capacity) {
         this->capacity=capacity;

         lru=new Node(0,0);
         mru=new Node(0,0);
         lru->next=mru;
         mru->prev=lru;
        
        
    }
    void addnode(Node* node){
        mru->prev->next=node;
        node->prev = mru->prev;
        node->next = mru;
        mru->prev = node;
    }
    void deletenode(Node* node){
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }
    int get(int key) {
        if(!mp.contains(key)){
            return -1;
        }
        Node* node=mp[key];

        deletenode(node);
        addnode(node);
        return node->v;
        
    }
    
    void put(int key, int value) {
        if(mp.contains(key)){
             Node* node=mp[key];
             deletenode(node);
             node->v=value;
             addnode(node);
        }
        else{
            Node* node=new Node(key,value);
            addnode(node);
            mp[key]=node;   
        }
        if(mp.size()>capacity){
            Node* temp =lru->next;
            deletenode(temp);
            mp.erase(temp->k);
            delete temp;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */