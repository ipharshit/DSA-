/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(!headA or !headB) return NULL;
        if(headA==headB) return headA;
        auto a=headA;
        auto b=headB;
        while(a!=b){
            if(!a){
                a=headB;
            }
            else a=a->next;
            if(!b){
                b=headA;
            }
            else b=b->next;
        }
        return a;
    }
};