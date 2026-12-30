class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int left,right,mid;
        int bouquets,flowers;
        left=*min_element(bloomDay.begin(),bloomDay.end());
        right=*max_element(bloomDay.begin(),bloomDay.end());
        if ((long long)m * k > bloomDay.size())
            return -1;
        while(left<right){
            mid=left+(right-left)/2;
            bouquets=flowers=0;
            for(int i=0;i<bloomDay.size();i++){
                if(bloomDay[i]<=mid){
                    flowers++;
                    if(flowers==k){
                        bouquets++;
                        flowers=0;
                    }
                }
                else
                    flowers=0;
                
            } 
            if(bouquets>=m)
                right=mid;
            else
                left=mid+1; 
        }
        return left;
    }
};
