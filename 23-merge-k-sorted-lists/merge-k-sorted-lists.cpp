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
 class cmp{
    public:
    bool operator()(ListNode* a,ListNode* b){
        return a->val>=b->val;
    }
 };
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,cmp>pq;
        for(auto list:lists){
            if(list) pq.push(list);
        }
        auto result=new ListNode(-1);
        auto tail=result;
        while(!pq.empty()){
            auto top=pq.top(); pq.pop();
            tail->next=top;
            tail=top;
            if(top->next) pq.push(top->next);
        }
        return result->next;
    }
};