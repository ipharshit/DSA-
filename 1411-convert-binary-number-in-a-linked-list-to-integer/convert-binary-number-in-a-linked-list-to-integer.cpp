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
        string str="";
        auto temp=head;
        while(temp){
            str+=(temp->val+'0');
            temp=temp->next;
        }
        int number=0;
        int count=str.size()-1;
        for(int i=0;i<str.size();i++){
            int digit=str[i]-'0';
            number+=(digit*(pow(2,count)));
            count--;
        }
        return number;
    }
};