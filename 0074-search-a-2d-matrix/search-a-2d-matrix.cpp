class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left,right,mid;
        left=0;
        right=matrix.size()*matrix[0].size()-1;
        while(left<=right){
            mid=left+(right-left)/2;
            int row=mid/matrix[0].size();
            int column=mid%matrix[0].size();
            if(target==matrix[row][column])
                return true;
            else if(target>matrix[row][column])
                left=mid+1;
            else
                right=mid-1;
        }
        return false;
    }
};
