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

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(!l1 and !l2) return l2;
        if(!l2) return l1;
        if(!l1) return l2;
        auto h1=l1;
        auto h2=l2;
        ListNode* newNode=new ListNode(-1);
        auto temp=newNode;
        int carry=0;
        while(l1 or l2){
            int val1= (l1==nullptr)?0:l1->val;
            int val2= (l2==nullptr)?0:l2->val;
            int sum=val1+val2+carry;
            int digit=sum%10;
            carry=sum/10;
            ListNode* newNode2=new ListNode(digit);
            temp->next=newNode2;
            temp=newNode2;
            if(l1) l1=l1->next;
            if(l2) l2=l2->next;
        }
        if(carry>0){
            ListNode* newNode3=new ListNode(carry);
            temp->next=newNode3;
        }
        return newNode->next;
    }
};