class Node{
    public:
    char ch;
    Node* prev;
    Node* next;
};
class TextEditor {
public:
Node* current;
Node* head;
    TextEditor() {
        // as there is no character
        current=nullptr;
        head=nullptr;
    }
    
    void addText(string text) {
            for(int i=0;i<text.size();i++){
                auto temp=new Node;
                temp->ch=text[i];
                if(current==nullptr){
                    // insert at the beginninng
                    temp->prev=nullptr;
                    temp->next=head;
                    if(head) head->prev=temp;
                    head=temp;
                    current=temp;
                }
                else{
                    if(current->next==nullptr){
                        // cursor is at the right most
                        current->next=temp;
                        temp->next=nullptr;
                        temp->prev=current;
                        current=temp;
                    }
                    else{
                        // cursor is in between
                        auto nextNode=current->next;
                        current->next=temp;
                        temp->next=nextNode;
                        temp->prev=current;
                        nextNode->prev=temp;
                        current=temp;
                    }  
                }
            }
        }
    
    int deleteText(int k) {
        int c=0;
        while(k-- and current){
            auto nextNode=current->next;
            auto prevNode=current->prev;
            current->next=nullptr;
            current->prev=nullptr;
            current=prevNode;
            if(prevNode) prevNode->next=nextNode;
            else{
                head=nextNode;
            }
            if(nextNode) nextNode->prev=prevNode;
            c++;
        }
        return c;
    }
    
    string cursorLeft(int k) {
        for(int i=0;i<k and current;i++){
            current=current->prev;
        }
        string ans="";
        auto temp=current;
        for(int i=0;i<10 and temp;i++){
            ans+=temp->ch;
            temp=temp->prev;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
    
    string cursorRight(int k) {
        while(k--){
            if(current==nullptr){
                //  | a b c d
                if(head==nullptr) break;
                else current=head; 
            }
            else{
                if(current->next==nullptr) break;
                current=current->next;
            }
        } 
        auto temp=current;
        string ans="";
        for(int i=0;i<10 and temp;i++){
            ans+=temp->ch;
            temp=temp->prev;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

/**
 * Your TextEditor object will be instantiated and called as such:
 * TextEditor* obj = new TextEditor();
 * obj->addText(text);
 * int param_2 = obj->deleteText(k);
 * string param_3 = obj->cursorLeft(k);
 * string param_4 = obj->cursorRight(k);
 */