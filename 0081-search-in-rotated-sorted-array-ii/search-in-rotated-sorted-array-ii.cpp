class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int left,right,mid;
        left=0;
        right=nums.size()-1;
        while(left<=right){
            mid=left+(right-left)/2;
            if(target==nums[mid])
                return true;
            else if(nums[left]==nums[mid] && nums[right]==nums[mid]){
                left++;
                right--;
            }
            else if(nums[left]<=nums[mid]){
                if(nums[left]<=target && nums[mid]>target)
                    right=mid-1;
                else
                    left=mid+1;;
            }
            else{
                if(nums[right]>=target && nums[mid]<target)
                    left=mid+1;
                else
                    right=mid-1;
            }
        }  
        return false;   
    }
};
