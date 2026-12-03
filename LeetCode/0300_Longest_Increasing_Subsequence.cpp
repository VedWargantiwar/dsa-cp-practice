class Solution {
public:
    int f(int i,int j,int n,vector<int> &v,vector<vector<int>> &dp){
        if(i >= n) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        if(v[i] > v[j]) return dp[i][j] = max(1 + f(i + 1,i,n,v,dp),f(i + 1,j,n,v,dp));
        else return dp[i][j] = f(i + 1,j,n,v,dp);
    }
    int lengthOfLIS(vector<int>& v) {
        int n = v.size();
        const int mn = -1e4 - 1;
        v.push_back(mn);
        vector<vector<int>> dp(n + 1, vector<int> (n + 1,-1));
        return f(0,n,n,v,dp);
    }
}; 