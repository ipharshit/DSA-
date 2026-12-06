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
void sorT(vector<int>&arr){
    for(int i=1;i<arr.size();i++){
        int j=i-1;
        int key=arr[i];
        while(j>=0 and arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}
    ListNode* sortList(ListNode* head) {
        if(!head or !head->next) return head;
        vector<int>arr;
        auto temp=head;
        while(temp){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        sorT(arr);
        temp=head;
        int i=0;
        while(temp){
            temp->val=arr[i];
            i++;
            temp=temp->next;
        }
        return head;
    }
};