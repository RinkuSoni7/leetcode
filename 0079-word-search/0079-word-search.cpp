class Solution {
public:
vector<vector<int>>direction{{0,1},{0,-1},{1,0},{-1,0}};
bool solve(vector<vector<char>>& board, string word,int i,int j,int n,int m,int idx){
    if(idx>=word.size()){
        return true;
    }
    if(i<0 || i>=n || j<0 || j>=m || board[i][j]!=word[idx]){
        return false;
    }

    char temp=board[i][j];
    board[i][j]='&';

    for(auto& dir : direction){
        int newi=i+dir[0];
        int newy=j+dir[1];

        if(solve(board,word,newi,newy,n,m,idx+1)){
            return true;

        }

    }
    board[i][j]=temp;
    return false;


}
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(board[i][j]==word[0] && solve(board,word,i,j,n,m,0)){
                    return true;
                }
            }
        }
        return false;
        
    }
};