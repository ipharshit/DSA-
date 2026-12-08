class Node{
    public:
    int freq;
    unordered_set<string>st;
    Node* prev;
    Node* next;
    Node(int f){
        this->freq=f;
        this->prev=nullptr;
        this->next=nullptr;
    }
};
class AllOne {
public:
unordered_map<string,Node*>mp;
Node* head;
Node* tail;
    AllOne() {
        head=new Node(0);
        tail=head;
    }
    
    void addNode(Node* prevNode,int freq){
        Node* newNode=new Node(freq);
        auto nextNode=prevNode->next;
        newNode->next=nextNode;
        newNode->prev=prevNode;
        prevNode->next=newNode;
        if(nextNode!=nullptr){
            nextNode->prev=newNode;
        }
        else tail=newNode;
        
    }

    void removeNode(Node* current){
        auto nextNode=current->next;
        auto prevNode=current->prev;
        current->next=nullptr;
        current->prev=nullptr;
        if(nextNode!=nullptr){
            nextNode->prev=prevNode;
        }
        else tail=prevNode;
        prevNode->next=nextNode;
        delete current;
    }

    void inc(string key) {
        if(!mp.contains(key)){
            if(head->next==nullptr or head->next->freq!=1){
                // create a node with freq==1
                // head->next=newNode
                addNode(head,1);
            }
            // yaha aaya matlab head k baad vali node freq==1 ki hogi pakka 
            // either due to already or my above funcn
            head->next->st.insert(key);
            mp[key]=head->next;
        }
        else{
            // map mein key already hai
            auto current=mp[key];
            int oldFreq=current->freq;
            int newFreq=oldFreq+1;
            if(current->next==nullptr or current->next->freq!=newFreq){
                // again add a node after current
                addNode(current,newFreq);
            }
            // yaha aaya matlab current ke next vali node newFReq vali hogi
            current->next->st.insert(key);
            current->st.erase(key);
            mp[key]=current->next;
            if(current->st.size()==0){
                // delete the current node
                removeNode(current);
            }
        }
    }
    
    void dec(string key) {
        auto current=mp[key];
        int oldFreq=current->freq;
        int newFreq=oldFreq-1;
        if(newFreq==0){
            // remove it from the map
            mp.erase(key);
        }
        else{
            if(current->prev->freq!=newFreq){
                // add node before current
                // yaani add node after current->prev
                addNode(current->prev,newFreq);
            }
            // yaha aa gaya matlab current se pehle vali node newFreq vali hogi
            current->prev->st.insert(key);
            mp[key]=current->prev;
        }
        current->st.erase(key);
        if(current->st.size()==0){
            // remove the current node
            removeNode(current);
        }
    }
    
    string getMaxKey() {
        return head->next?*(tail->st.begin()):"";
    }
    
    string getMinKey() {
        return head->next?*(head->next->st.begin()):"";
    }
};

/**
 * Your AllOne object will be instantiated and called as such:
 * AllOne* obj = new AllOne();
 * obj->inc(key);
 * obj->dec(key);
 * string param_3 = obj->getMaxKey();
 * string param_4 = obj->getMinKey();
 */