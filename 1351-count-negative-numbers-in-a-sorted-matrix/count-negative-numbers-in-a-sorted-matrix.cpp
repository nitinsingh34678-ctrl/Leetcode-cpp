class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int row,col,count;
        row=count=0;
        col=grid[0].size()-1;
        while(row<grid.size() && col>=0){
            if(grid[row][col]>=0)
                row++;
            else{
                count+=grid.size()-row;
                col--;
            }

        }
        return count;
    }
};
