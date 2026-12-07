class Node{
    public:
    string url;
    Node* prev;
    Node* next;
};
class BrowserHistory {
public:
Node* current;
    BrowserHistory(string homepage) {
        current=new Node;
        current->url=homepage;
        current->prev=nullptr;
        current->next=nullptr;
    }
    
    void visit(string url) {
        auto temp=current;
        current->next=nullptr;
        Node* newNode=new Node;
        newNode->url=url;
        temp->next=newNode;
        newNode->prev=temp;
        newNode->next=nullptr;
        current=newNode;
    }
    
    string back(int steps) {
        while(current->prev and steps--){
            current=current->prev;
        }
        return current->url;
    }
    
    string forward(int steps) {
        for(int x=0;x<steps and current->next;x++){
            current=current->next;
        }
        return current->url;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */