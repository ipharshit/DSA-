class MyHashSet {
public:
const int SIZE=1000;
vector<list<int>>buckets;
    MyHashSet() {
        buckets.resize(SIZE);
    }
    
    void add(int key) {
        int index=key%SIZE;
        for(int x:buckets[index]){
            if(x==key) return;
        }
        buckets[index].push_back(key);
    }
    
    void remove(int key) {
        int index=key%SIZE;
        buckets[index].remove(key);
    }
    
    bool contains(int key) {
        int index=key%SIZE;
        for(int x:buckets[index]) if(x==key) return true;
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */