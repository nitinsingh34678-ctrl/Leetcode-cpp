class Solution {
public:
    int trap(vector<int>& height) {
        int left,right,leftmax,rightmax;
        int trappedwater=0;
        left=0;
        right=height.size()-1;
        leftmax=height[left];
        rightmax=height[right];
        while(left<right){
            if(height[left]<height[right]){
                leftmax=max(leftmax,height[left]);
                trappedwater+=leftmax-height[left];
                left++;
            }
            else{
                rightmax=max(rightmax,height[right]);
                trappedwater+=rightmax-height[right];
                right--;
            }
            
        }
    return trappedwater;
    }
};
