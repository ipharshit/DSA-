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
        auto curr=head;
        while(curr){
            Node* newNode=new Node(curr->val);
            auto forw=curr->next;
            curr->next=newNode;
            newNode->next=forw;
            curr=forw;
        }
        // adjust random pointers
        curr=head;
        auto newCurr=head->next;
        while(curr and newCurr){
            if(curr->random==nullptr) newCurr->random=nullptr;
            else{
                auto oldRandom=curr->random;
                auto newRandom=oldRandom->next;
                newCurr->random=newRandom;
            }
            curr= curr->next==nullptr?nullptr:curr->next->next;
            newCurr= newCurr->next==nullptr?nullptr:newCurr->next->next;
        }
        // separate old and new nodes
        curr=head;
        Node* newHead=nullptr;
        newCurr=curr->next;
        while(curr and newCurr){
            if(!newHead) newHead=newCurr;
            curr->next= curr->next==nullptr?nullptr:curr->next->next;
            curr=curr->next;
            newCurr->next= newCurr->next==nullptr?nullptr:newCurr->next->next;
            newCurr=newCurr->next;
        }
        return newHead;
    }
};