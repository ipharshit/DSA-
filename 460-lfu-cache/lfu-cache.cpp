class Node{
    public:
    int val;
    int counter;
    int key;
    list<Node*>::iterator it;
    Node(int key,int val,int c){
        this->val=val;
        this->key=key;
        this->counter=c;
    }
};

class LFUCache {
public:
unordered_map<int,Node*>keyMap;
map<int,list<Node*>>freqMap;
int size;
    LFUCache(int capacity) {
        this->size=capacity;
    }
    
    int get(int key) {
        if(!keyMap.count(key)) return -1;
        auto current=keyMap[key];
        int oldFreq=current->counter;
        int val=current->val;
        int newFreq=oldFreq+1;
        freqMap[oldFreq].erase(current->it);
        freqMap[newFreq].push_back(current);
        current->it = --freqMap[newFreq].end();
        current->counter=newFreq;
        keyMap[key]=current;

        // now check if the counter becomes empty
        if(freqMap[oldFreq].size()==0){
            // remove it
            freqMap.erase(oldFreq);
        }
        return val;
    }
    
    void put(int key, int value) {
        // 2 cases
        // 1 case - key exist
        if(keyMap.count(key)){
            auto current=keyMap[key];
            int oldFreq=current->counter;
            int newFreq=oldFreq+1;
            current->val=value;
            // move it from oldfreq to newFreq
            freqMap[oldFreq].erase(current->it);
            freqMap[newFreq].push_back(current);
            current->it= --freqMap[newFreq].end();
            current->counter=newFreq;
            // check 
            if(freqMap[oldFreq].empty()) freqMap.erase(oldFreq);
            // update the current locn
            keyMap[key]=current;
        }
        else{
            // it doesn't exist in the map
            if(keyMap.size()==size){
                // remove the least frequently node
                auto it=freqMap.begin();
                // it = {oldFreq,list}
                Node* toRemove=it->second.front();
                it->second.pop_front();
                // remove it from key map also
                int k=toRemove->key;
                int oldFreq=toRemove->counter;
                keyMap.erase(k);
                if(freqMap[oldFreq].empty()){
                    freqMap.erase(oldFreq);
                }
            }
            // put it in the map
                Node* curr=new Node(key,value,1);
                freqMap[1].push_back(curr);
                keyMap[key]=curr;
                curr->it= --freqMap[1].end();
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */