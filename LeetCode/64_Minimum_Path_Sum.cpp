class Solution {
public:
    int helper(int a,int b,int n,int m,map<pair<int,int>,int> &mpp,vector<vector<int>> &v){
        if(mpp.count({a,b})) return mpp[{a,b}];
        if(a < n - 1 && b < m - 1) return mpp[{a,b}] = v[a][b] + min(helper(a + 1,b,n,m,mpp,v),helper(a,b + 1,n,m,mpp,v));
        else if(a < n - 1) return mpp[{a,b}] = v[a][b] +  helper(a + 1,b,n,m,mpp,v);
        else return mpp[{a,b}] = v[a][b] + helper(a,b + 1,n,m,mpp,v);
    }
    int minPathSum(vector<vector<int>>& v) {
        map<pair<int,int>,int> mpp;
        int n = v.size();
        int m = v[0].size();
        mpp[{n - 1,m - 1}] = v[n-1][m-1];
        return helper(0,0,n,m,mpp,v);
    }
};




// a better way to frame that above top down recursive memoization dp
class Solution {
public:
    int helper(int a,int b,int n,int m,vector<vector<int>> &v,vector<vector<int>> &dp){
        if(a >= n || b >= m) return 1e9;
        if(dp[a][b] < 1e9) return dp[a][b];
        return dp[a][b] = v[a][b] + min(helper(a + 1,b,n,m,v,dp),helper(a,b + 1,n,m,v,dp));
    }
    int minPathSum(vector<vector<int>>& v) {
        int n = v.size();
        int m = v[0].size();
        vector<vector<int>> dp(n,vector<int> (m,1e9));
        dp[n-1][m - 1] = v[n - 1][m - 1];
        return helper(0,0,n,m,v,dp);
    }
};