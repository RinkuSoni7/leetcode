class Solution {
public:
bool solve(string s,unordered_set<string>st,int n,int idx,vector<int>&dp){
    if(idx>=n){
        return true;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    for(int i=1; i<=n-idx; i++){
        string temp=s.substr(idx,i);

        if(st.find(temp)!=st.end() && solve(s,st,n,idx+i,dp)){
            return true;
        }
        
    }

    return dp[idx]=false;
}
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string>st;

        int n=s.length();

        for(string &word :wordDict){
            st.insert(word);
        }

    vector<int>dp(n,-1);

    return solve(s,st,n,0,dp);
        
    }
};