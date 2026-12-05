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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head) return head;
        if(!head->next) return head->next;
        int len=0;
        auto temp=head;
        while(temp){
            temp=temp->next;
            len++;
        }
        int nodeFromBegin=len-n;
        if(nodeFromBegin<=0) return head->next;
        temp=head;
        for(int i=0;i<nodeFromBegin-1;i++){
            temp=temp->next;
        }
        auto forw=temp->next;
        auto keep=forw->next;
        temp->next=keep;
        forw->next=nullptr;
        return head;
    }
};