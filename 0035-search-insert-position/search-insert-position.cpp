class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left,right,mid,pos,i;
        left=pos=0;
        right=nums.size()-1;
        while(left<=right){
            mid=left+(right-left)/2;
            if(target==nums[mid])
                return mid;
            else if(target>nums[mid])
                left=mid+1;
            else if(target<nums[mid])
                right=mid-1;
        }
    return left;
    }
};
