class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int left,right,mid,row,col,count;
        left=matrix[0][0];
        right=matrix[matrix.size()-1][matrix[0].size()-1];
        
        while(left<right){
            mid=left+(right-left)/2;
            row=matrix.size()-1;
            col=0;
            count=0;
            while(row>=0 && col<matrix[0].size()){
                if(matrix[row][col]>mid)
                    row--;
                else{
                    count+=row+1;
                    col++;
                }
            }
            if(count<k)
                left=mid+1;
            else
                right=mid;

        }
        return left;    
    }
};
