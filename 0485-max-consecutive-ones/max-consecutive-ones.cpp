class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
    int consecutive=0,max_streak=0;   
    for(int i=0;i<nums.size();i++){
        if(nums[i]==1)
            consecutive++;
        else
            consecutive=0;

        max_streak=max(consecutive,max_streak);
    }
    return max_streak;
    }
};
