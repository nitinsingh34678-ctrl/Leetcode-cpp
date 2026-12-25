class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int>dq;
        vector<int>ans;
        int left,right,len;
        left=right=len=0;
        for(right;right<k;right++){
            
            while(!dq.empty() && nums[dq.back()]<=nums[right]){
                dq.pop_back();
            }
        dq.push_back(right);
        }
        ans.push_back(nums[dq.front()]);

        for(right=k;right<nums.size();right++){
            while(!dq.empty() && dq.front()<right-k+1){
                dq.pop_front();
            }
            while(!dq.empty() && nums[dq.back()]<=nums[right]){
                dq.pop_back();
            }
            dq.push_back(right);
            ans.push_back(nums[dq.front()]);
        }
    
        return ans;
    }
};
