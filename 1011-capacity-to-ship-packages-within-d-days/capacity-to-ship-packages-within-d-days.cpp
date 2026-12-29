class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left,right,mid,daysneeded,currentload;
        left=*max_element(weights.begin(),weights.end());
        right=accumulate(weights.begin(),weights.end(),0);

        while(left<right){
            mid=left+(right-left)/2;
            daysneeded=1;
            currentload=0;
            for(int w : weights){
                if(currentload+w>mid){
                    daysneeded++;
                    currentload=w;
                }
                else
                    currentload+=w;

            }
            if(daysneeded<=days)
                right=mid;
            else
                left=mid+1;
        }
        return left;
    }
};
