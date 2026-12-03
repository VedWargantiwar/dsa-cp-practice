class Solution {
public:
    int f(int i,int n,vector<int> &dp,vector<int> &v){
        if(i > n - 3) return v[i];
        if(dp[i] != -1) return dp[i];
        int mx = 0;
        for(int a = i + 2; a < n;a++){
        mx = max(mx,f(a,n,dp,v));
        }
        return dp[i] = v[i] + mx;
    }
    int rob(vector<int>& v) {
        int n = v.size();
        vector<int> dp(n,-1);
        int mx = 0;
        for(int i = 0; i < n;i++){
            mx = max(mx,f(i,n,dp,v));
        }
        return mx;
    }
};

// the above is with the dp state that i must pick index i 
// the below is with the dp state eiher i pick or skip the index i

class Solution {
public:
    int f(int i,int n,vector<int> &v,vector<int> &dp){
        if(i > n - 1) return 0;
        if(dp[i] != -1) return dp[i];
        return dp[i] = max(v[i] + f(i + 2,n,v,dp),f(i + 1,n,v,dp));
    }
    int rob(vector<int>& v) {
        int n = v.size();
        vector<int> dp(n,-1);
        return f(0,n,v,dp);
    }
};