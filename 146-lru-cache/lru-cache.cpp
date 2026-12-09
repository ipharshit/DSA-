class Node{
    public:
        int val;
        int key;
        Node* prev;
        Node* next;
        Node(int k,int v){
            prev=nullptr;
            next=nullptr;
            this->val=v;
            this->key=k;
        }
};

class LRUCache {
public:
int size;
unordered_map<int,Node*>mp;
Node* head;
Node* tail;

void addNode(Node* curr,Node* prevNode){
    auto nextNode=prevNode->next;
    prevNode->next=curr;
    curr->prev=prevNode;
    curr->next=nextNode;
    if(nextNode) nextNode->prev=curr;
    else tail=curr;
}
void removeNode(Node* current){
    auto prevNode=current->prev;
    auto nextNode=current->next;
    prevNode->next=nextNode;
    if(nextNode) nextNode->prev=prevNode;
    else tail=prevNode;
    current->next=nullptr;
    current->prev=nullptr;
}
    LRUCache(int capacity) {
        this->size=capacity;
        head=new Node(-1,-1);
        tail=head;
    }
    
    int get(int key) {
        if(!mp.count(key)) return -1;
        Node* current=mp[key];
        int val=current->val;
        // remove current from here
        removeNode(current);
        // and add it to bacK
        // next to tail
        addNode(current,tail);
        // update the new locn in the map
        mp[key]=current;
        return val;
    }
    
    void put(int key, int value) {
        // there are 2 cases
        // 1-> key already exists in the map
        if(mp.count(key)){
            //  update its value
            auto current=mp[key];
            current->val=value;
            // remove it from here
            removeNode(current);
            // add it to back
            addNode(current,tail);
            // update the new memeory locatiom
            mp[key]=current;
        }
        else{
            // check map sizE
            if(mp.size()==size){
                // remove the least recently used
                auto toRemove=head->next;
                int key=toRemove->key;
                removeNode(toRemove);
                mp.erase(key);
            }
            // add the new node current
            auto current=new Node(key,value);
            // add it at the back
            addNode(current,tail);
            mp[key]=current;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */