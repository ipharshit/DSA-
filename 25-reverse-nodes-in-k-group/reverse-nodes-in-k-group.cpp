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
void reverseLL(ListNode* head,int k){
    if(!head or !head->next) return;
    auto curr=head;
    ListNode* prev=nullptr;
    while(k--){
        auto forw=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forw;
    }
    return;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(!head or !head->next) return head;
        auto left=head;
        ListNode* ans=nullptr;
        ListNode* prevLeft=nullptr;
        while(true){
            auto right=left;
            for(int i=0;i<k-1;i++){
                if(!right) break;
                right=right->next;
                
            }
            if(!ans) ans=right;
            if(right){
                
                auto forw=right->next;
                reverseLL(left,k);
                left->next=forw;
                if(prevLeft) prevLeft->next=right;
                prevLeft=left;
                left=forw;
            }
            else{
                break;
            }
        }
        return ans;
    }
};