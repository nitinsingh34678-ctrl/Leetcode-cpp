class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row,column;
        row=0;
        column=matrix[0].size()-1;
        while(row<matrix.size() && column>=0){
            if(target==matrix[row][column])
                return true;
            else if(target>matrix[row][column])
                row++;
            else
                column--;
        }
        return false;    
    }
};
