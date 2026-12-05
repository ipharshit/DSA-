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
    ListNode* oddEvenList(ListNode* head) {
        if(!head or !head->next or !head->next->next) return head;
        auto odd=head;
        auto even=head->next;
        auto ans=odd;
        int count=1;
        auto temp=even->next;
        ListNode* firstEven=nullptr;
        while(temp){
            if(!firstEven) firstEven=even;
            if(count&1){
                odd->next=temp;
                odd=temp;
                count++;
            }
            else{
                even->next=temp;
                even=temp;
                count++;
            }
            ListNode* lastTemp=nullptr;
            if(!temp->next){
                lastTemp=temp;
            }
            temp=temp->next;
            if(lastTemp){
                lastTemp->next=firstEven;
                odd->next=firstEven;
                even->next=NULL;
            } 
        }
        return ans;
    }
};