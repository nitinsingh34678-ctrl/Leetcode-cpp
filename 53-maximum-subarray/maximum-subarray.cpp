class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int i,sum=0;
        int max=nums[0];
        for(i=0;i<nums.size();i++){
            if(sum+nums[i]>nums[i])
                sum=sum+nums[i];
            else
                sum=nums[i];

            if(sum>max)
                max=sum;
        }
        return max;
    }
};
