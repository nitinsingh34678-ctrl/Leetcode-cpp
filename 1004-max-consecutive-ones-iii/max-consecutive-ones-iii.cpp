class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left,right,zerocount,len=0,max_len=0;
        left=zerocount=right=0;
        while(right<nums.size()){
            if(nums[right]==0){
                zerocount++;
            }
            while(zerocount>k){
                if(nums[left]==0){
                    zerocount--;
                }
                left++;
            }
            right++;
            len=right-left;
            max_len=max(len,max_len);

        } 
        return max_len;
    }
};
