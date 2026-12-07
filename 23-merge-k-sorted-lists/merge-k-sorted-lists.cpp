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
 ListNode* mergeTwoLists(ListNode* &list1, ListNode*  &list2) {
        if(!list1) return list2;
        if(!list2) return list1;
        auto l1=list1;
        auto l2=list2;
            if(l1->val <=l2->val){
                l1->next=mergeTwoLists(l1->next,l2);
                return l1;
            }
            else{
                l2->next=mergeTwoLists(l1,l2->next);
                return l2;
            }
        return list1;
    }

ListNode* divide(vector<ListNode*>& lists,int s,int e){
    if(s>=e) return lists[s];
    int mid=s+((e-s)>>1);
    auto l1=divide(lists,s,mid);
    auto l2=divide(lists,mid+1,e);
    return mergeTwoLists(l1,l2);
}
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return nullptr;
        auto result=divide(lists,0,lists.size()-1);
        return result;
    }
};