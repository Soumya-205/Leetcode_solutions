class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n=matrix.size();

        int low=matrix[0][0];
        int high=matrix[n-1][n-1];

        while(low<high){
            int mid=low+(high-low)/2;
            int count=0;
            int row=n-1;
            int col=0;

            while(row>=0 && col<n){
                if(matrix[row][col]>mid){
                    row--;
                }else{
                    count+=row+1;
                    col++;
                }
            }
            //binary boundary conditions
            if(count<k){
                low=mid+1;
            }else{
                high=mid;
            }
        }
        return low;
    }
};