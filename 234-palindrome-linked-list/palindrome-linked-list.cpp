/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if(!head) return false;
        if(!head->next) return true;
        // store the whole LL
        ListNode* old=new ListNode(head->val);
        auto temp=old;
        auto t=head->next;
        while(t){
            temp->next=new ListNode(t->val);
            t=t->next;
            temp=temp->next;
        }
        // reverse the whole ll'
        auto curr=head;
        ListNode* prev=nullptr;
        while(curr){
            auto forw=curr->next;
            curr->next=prev;
            prev=curr;
            curr=forw;
        }
        while(prev and old){
            if(prev->val!=old->val) return false;
            old=old->next;
            prev=prev->next;
        }
        return true;
    }
};