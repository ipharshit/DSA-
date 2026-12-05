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
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head or !head->next) return head;
        auto t1=head;
        auto t2=head->next;
        while(t2){
            if(t1->val == t2->val){
                auto forw=t2->next;
                t2->next=nullptr;
                t2=forw;
            } 
            else{
                t1->next=t2;
                t1=t2;
                t2=t2->next;
            }
        }
        t1->next=nullptr;
        return head;
    }
};