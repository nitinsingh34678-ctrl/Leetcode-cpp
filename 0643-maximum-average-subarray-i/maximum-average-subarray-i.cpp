class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double average,current_average,max_average;
        double sum=0,current_sum;
        for(int i=0;i<k;i++){
            sum+=nums[i];
            average=sum/k;
        } 
        max_average=average;
        current_sum=sum;
        for(int i=1;i<=nums.size()-k;i++){
            current_sum=(current_sum-nums[i-1]+nums[i+k-1]);
            current_average=current_sum/k;
            max_average=max(current_average,max_average);
        }
    return max_average;
    }
};
