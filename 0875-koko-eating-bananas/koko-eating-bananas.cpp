class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left,right,k;
        left=1;
        right=*max_element(piles.begin(),piles.end());
        while(left<right){
            k=left+(right-left)/2;
            long long hours=0;
            for(int p:piles){
                hours+=(p+k-1)/k;
            }
            if(hours<=h)
                right=k;
            else
                left=k+1;
        }
        return left;
    }
};
