class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left,right,zerocount,len,max_len;
        left=right=zerocount=max_len=0;
        while(right<nums.size()){
            if(nums[right]==0){
                zerocount++;
            }
            while(zerocount>1){
                if(nums[left]==0){
                    zerocount--;
                }
                left++;
            }
            right++;
            len=right-left-1;
            max_len=max(len,max_len);
        }
        return max_len;  
    }
};
