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
ListNode* reverseLL(ListNode* head){
    auto curr=head;
    ListNode* prev=nullptr;
    while(curr){
        auto forw=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forw;
    }
    return prev;
}
ListNode* getMid(ListNode* head){
    auto slow=head;
    auto fast=head;
    while(fast and fast->next){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
    bool isPalindrome(ListNode* head) {
        if(!head) return false;
        if(!head->next) return true;
        auto mid=getMid(head);
        auto head2=reverseLL(mid);
        auto a=head;
        auto b=head2;
        while(a and b){
            if(a->val!=b->val) return false;
            a=a->next;
            b=b->next;
        }
        return true;
    }
};