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
    int getDecimalValue(ListNode* head) {
        if(!head) return 0;
        if(!head->next) return head->val;
        auto temp=head->next;
        int num=head->val;
        while(temp){
            num=(num<<1)|temp->val;
            temp=temp->next;
        }
        return num;
    }
};