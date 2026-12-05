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
    ListNode* deleteMiddle(ListNode* head) {
        if(!head) return head;
        if(!head->next) return head->next;
        auto fast=head;
        auto slow=head;
        ListNode* slowPrev=nullptr;
        while(fast and fast->next){
            slow=slow->next;
            if(!slowPrev) slowPrev=head;
            else slowPrev=slowPrev->next;
            fast=fast->next->next;
        }
        slowPrev->next=slow->next;
        slow->next=nullptr;
        return head;
    }
};