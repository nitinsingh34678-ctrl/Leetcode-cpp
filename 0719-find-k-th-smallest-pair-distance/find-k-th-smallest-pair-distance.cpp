class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        int left,right,mid,i,count;
        sort(nums.begin(),nums.end());
        left=0;
        right=nums[nums.size()-1]-nums[0];
       
        while(left<right){
            mid=left+(right-left)/2;
            count=i=0;
            for(int j=0;j<nums.size();j++){
   
                while(nums[j]-nums[i]>mid){
                i++;
                }
                count+=j-i;
            }
     
            if(count>=k)
                right=mid;
            else
                left=mid+1;

        }
        return left;
    }
};
