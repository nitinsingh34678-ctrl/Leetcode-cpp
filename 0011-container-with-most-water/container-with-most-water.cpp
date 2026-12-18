class Solution {
public:
    int maxArea(vector<int>& height) {
        int left,right,n,width,Height,area;
        int maxarea = 0;

        n=height.size();
        left=0;
        right=n-1;

        while(left<right) {
            width = right-left;
            Height = min(height[left],height[right]);

            area = width * Height;
            maxarea = max(maxarea,area);

            if(height[left] < height[right])
                left++;
            else
                right--;
        }

        return maxarea;
    }
};
