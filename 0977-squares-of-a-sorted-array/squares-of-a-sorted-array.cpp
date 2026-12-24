class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>square(nums.size(),0);
        int left,right,k;
                
        left=0;
        right=nums.size()-1;
        k=square.size()-1;
        while(left<=right){
            if(nums[left]*nums[left]<nums[right]*nums[right]){
                square[k--]=nums[right]*nums[right];
                right--;

            }
            else{
                square[k--]=nums[left]*nums[left];
                left++;

            }
        }
        return square;
    }
};
