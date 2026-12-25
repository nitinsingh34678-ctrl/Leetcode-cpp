class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int i,count,sum;
        mp[0]=1;
        count=sum=0;
        for(i=0;i<nums.size();i++){
            sum+=nums[i];
            count+=mp[sum-k];
            mp[sum]++;
        }

        return count;
    }
};
