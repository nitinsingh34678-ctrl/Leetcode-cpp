class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int>maxdeque;
        deque<int>mindeque;
        int left,right,len,max_len;
        left=right=len=max_len=0;
        for(right;right<nums.size();right++){
            while(!maxdeque.empty() && nums[maxdeque.back()]<=nums[right]){
                maxdeque.pop_back();
            }
            while(!mindeque.empty() && nums[mindeque.back()]>=nums[right]){
                mindeque.pop_back();
            }
            mindeque.push_back(right);
            maxdeque.push_back(right);

            while(nums[maxdeque.front()]-nums[mindeque.front()]>limit){
                if(maxdeque.front()==left){
                    maxdeque.pop_front();
                }
                if(mindeque.front()==left){
                    mindeque.pop_front();
                }
                left++;
            }
            len=right-left+1;
            max_len=max(len,max_len);
        }

        return max_len;    
    }
};
