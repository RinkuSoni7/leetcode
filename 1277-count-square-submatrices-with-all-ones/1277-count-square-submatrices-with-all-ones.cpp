class Solution {
public:
int solve(int i,int j,int n,int m,vector<vector<int>>& matrix,vector<vector<int>> &t){
    if(i>=n || j>=m) return 0;

    if(matrix[i][j]==0) return 0;

    if(t[i][j]!=-1) return t[i][j];

    int right=solve(i,j+1,n,m,matrix,t);
    int down=solve(i+1,j,n,m,matrix,t);
    int dia=solve(i+1,j+1,n,m,matrix,t);

    return t[i][j]= 1 + min({right,down,dia});




}
    int countSquares(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int result=0;

         vector<vector<int>> t(n, vector<int>(m, -1));

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j]==1){
                    result+=solve(i,j,n,m,matrix,t);
                }
            }
        }

        return result;

        
    }
};