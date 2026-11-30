/*
c -> +1 -> adding to minHeap or removing from MaxHeap
c -> -1 -> removing from minHeap or adding to MaxHeap

          c==0 no need of balancing
          c==-1 min has max+1 - no need of balacing
          c<-1 maxHeap to minHeAp
          c>0 minHeap to maxHeap
*/
class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        priority_queue<int>smallerElements;
        priority_queue<int,vector<int>,greater<int>>largerElements;
        vector<double>ans;
        unordered_map<int,int>mp;
        int c=0;
        // process 1st window
        for(int i=0;i<k;i++){
            // 2steps
            //1) addtition
            if(smallerElements.empty() or nums[i]<=smallerElements.top()){
                // its smaller than median -> it occurs in its left
                smallerElements.push(nums[i]);
                c--;
            }
            else{
                // its larger than meadian -> it occurs in its right
                largerElements.push(nums[i]);
                c++;
            }
            // balancing of 2 heaps
            if(c<-1){
                // s>g+1
                // max to min
                largerElements.push(smallerElements.top());
                smallerElements.pop();
                c+=2;
            }
            else if(c>0){
                // s<g
                // min to max
                smallerElements.push(largerElements.top());
                largerElements.pop();
                c-=2;
            }
        }
        //2) store
        if(k&1) ans.push_back(double(smallerElements.top()));
        else{
            double median=(double(smallerElements.top())+largerElements.top())/2.0;
            ans.push_back(median);
        }
        // process remaining windows
        for(int i=k;i<nums.size();i++){
            // 3steps
            // 1) addition
            int elementToAdd=nums[i];
            if(smallerElements.empty() or nums[i]<=smallerElements.top()){
                // its smaller than median -> it occurs in its left
                smallerElements.push(nums[i]);
                c--;
            }
            else{
                // its larger than meadian -> it occurs in its right
                largerElements.push(nums[i]);
                c++;
            }
            // 2) removal
            // agar remove hone vala element remove nahi hua h - to vo heap main pada rahega par count nahi hoga
            // matlab size ka use to nahi kar sakte - balancing mein
            
            int elementToRemove=nums[i-k];
            if(!smallerElements.empty() and elementToRemove<=smallerElements.top()){
                // yeh max heeap main h
                c++;
            }
            else c--;
            mp[elementToRemove]++;
            // isko uncomment bhi kar sakte hain
            // its correct
            // but yeh balancing ke baad bhi karna hoga
            // while(!smallerElements.empty() and mp[smallerElements.top()]>0){
            //     mp[smallerElements.top()]--;
            //     smallerElements.pop();
            //     // already done above c--;
            // }
            // while(!largerElements.empty() and mp[largerElements.top()]>0){
            //     mp[largerElements.top()]--;
            //     largerElements.pop();
            //     // already done above c++;
            // }
            // 3) store 
            // par isse pehle heaps ko balance bhi kar liyo -> 
            
            if(c<-1){
                largerElements.push(smallerElements.top());
                smallerElements.pop();
                c+=2;
            }
            else if(c>0){
                smallerElements.push(largerElements.top());
                largerElements.pop();
                c-=2;
            }
            // iske baad bhi removal karna padega kyuki 
            // agar remove hone vala element agar heap mein hi pada raha 
            // or balancing ke baad upar aa gya 
            // to median calculation galat karva dega 
            while(!smallerElements.empty() and mp[smallerElements.top()]>0){
                mp[smallerElements.top()]--;
                smallerElements.pop();
                // already done above c--;
            }
            while(!largerElements.empty() and mp[largerElements.top()]>0){
                mp[largerElements.top()]--;
                largerElements.pop();
                // already done above c++;
            }
            if(k&1) ans.push_back(double(smallerElements.top()));
            else{
                double median=(double(smallerElements.top())+largerElements.top())/2.0;
                ans.push_back(median);
            }
        }
        return ans;
    }
};
/* median
 [...(x)...] odd -> smaller elements ==greater elements
 [.(x)..] even-> smaller==greater+1
                so 2 conditions are s==g or s==g+1
*/