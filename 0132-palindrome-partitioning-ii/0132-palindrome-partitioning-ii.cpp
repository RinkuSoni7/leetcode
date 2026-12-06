class Solution {
public:
    int dp[2001];

    bool ispalindrome(string &s, int start, int end) {
        while(start < end) {
            if(s[start] != s[end]) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }

    int solve(string &s, int i, int n) {

        if(i == n) return -1;

        if(dp[i] != -1) return dp[i];

        int mincost = INT_MAX;

        for(int j = i; j < n; j++) {

            if(ispalindrome(s, i, j)) {

                int cost = 1 + solve(s, j+1, n);

                mincost = min(mincost, cost);
            }
        }

        return dp[i] = mincost;
    }

    int minCut(string s) {

        int n = s.length();

        memset(dp, -1, sizeof(dp));

        return solve(s, 0, n);
    }
};