class Solution {
public:
    int f(int i,int mx,vector<int> &v,vector<int> &dp){
        if(i > mx) return 0;
        if(dp[i] != -1) return dp[i];
        return dp[i] = max(f(i + 1,mx,v,dp), i * v[i] + f(i + 2,mx,v,dp));
    }
    int deleteAndEarn(vector<int>& nums) {
        int n = nums.size();
        int mx = 0;
        for(auto i : nums) mx = max(mx,i);
        vector<int> dp(mx + 1,-1),v(mx + 1,0);
        for(auto i : nums) v[i]++;
        return f(1,mx,v,dp);
    }
};