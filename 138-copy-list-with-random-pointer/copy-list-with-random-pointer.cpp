/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;
        unordered_map<Node*,Node*>mp;
        auto curr=head;
        Node* prev=nullptr;
        Node* newHead=nullptr;
        while(curr){
            Node* newNode=new Node(curr->val);
            if(!newHead){
                // this is my first node
                newHead=newNode;
                prev=newHead;
            }
            else{
                prev->next=newNode;
                prev=newNode;
            }
            mp[curr]=newNode;
            curr=curr->next;
        }
        curr=head;
        auto newCurr=newHead;
        while(curr and newCurr){
            if(curr->random==nullptr){
                newCurr->random=nullptr;
            }
            else{
                auto randomNode=curr->random;
                auto correspondingNodeToRandom=mp[randomNode];
                newCurr->random=correspondingNodeToRandom;
            }
            curr=curr->next;
            newCurr=newCurr->next;
        }
        return newHead;
    }
};