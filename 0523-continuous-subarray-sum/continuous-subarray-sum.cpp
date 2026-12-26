class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        long long sum=0;
        int rem;
        mp[0]=-1;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            rem=((sum%k)+k)%k;
            if(mp.find(rem)!=mp.end()){
                if(i-mp[rem]>=2)
                    return true;
            }
            else{
                mp[rem]=i;
            }

        }
        return false;
    }
};
