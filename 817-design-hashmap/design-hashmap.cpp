class MyHashMap {
public:
vector<list<pair<int,int>>>buckets;
static const int SIZE=1000;
    MyHashMap() {
        buckets.resize(SIZE);
    }
    
    void put(int key, int value) {
        int index=key%SIZE;
        for(auto &it:buckets[index]){
            if(it.first==key){
                it.second=value;
                return;
            }
        }
        buckets[index].push_back({key,value});
    }
    
    int get(int key) {
        int index=key%SIZE;
        for(auto it:buckets[index]){
            if(it.first==key) return it.second;
        }
        return -1;
    }
    
    void remove(int key) {
        int index=key%SIZE;
        int val=INT_MAX;
        for(auto it:buckets[index]){
            if(it.first==key) val=it.second;
        }
        if(val!=INT_MAX) buckets[index].remove({key,val});
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */