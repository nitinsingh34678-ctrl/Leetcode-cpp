class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left,right,mid,sum;
        left=1;
        right=*max_element(nums.begin(),nums.end());
        while(left<right){
            mid=left+(right-left)/2;
            sum=0;
            for(int i=0;i<nums.size();i++){
                sum+=(nums[i]+mid-1)/mid;
            }
            if(sum<=threshold)
                right=mid;
            else
                left=mid+1;
        }
        return left;
    }
};
