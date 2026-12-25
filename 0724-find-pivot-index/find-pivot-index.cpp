class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum,leftsum,rightsum,i;
        sum=leftsum=rightsum=0;
        for(i=0;i<nums.size();i++){
            sum+=nums[i];
        }  
        for(i=0;i<nums.size();i++){
            rightsum=sum-leftsum-nums[i];
            if(leftsum==rightsum)
                return i;
            else
                leftsum+=nums[i];
        }
        return -1;
    }
};
