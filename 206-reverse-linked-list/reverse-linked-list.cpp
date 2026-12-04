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
ListNode* solve(ListNode* prev,ListNode* curr){
    if(!curr) return prev;
    auto forw=curr->next;
    curr->next=prev;
    prev=curr;
    curr=forw;
    return solve(prev,curr);
}
    ListNode* reverseList(ListNode* head) {
        if(!head or !head->next) return head;
        auto curr=head;
        ListNode* prev=nullptr;
        return solve(prev,curr);
    }
};