class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left,right,n,sum,len=0,minlen=INT_MAX;
        n=nums.size();
        left=sum=0;
        right=0;
        while(right<n){
            sum+=nums[right++];
            while(sum>=target){
                len=right-left;
                minlen=min(len,minlen);
                sum-=nums[left];
                left++;
            }
        }
    if(len)
        return minlen;
        
    return 0;
    }
};
