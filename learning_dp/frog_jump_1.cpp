#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
ll helper(ll n,vll &v,vll &dp){
    if(dp[n] != -1) return dp[n];
    return dp[n] = min(abs(v[n] - v[n - 1]) + helper(n - 1,v,dp),abs(v[n] - v[n - 2]) + helper(n - 2,v,dp));
}
void solve() {
    ll n; cin>>n;
    vll v(n);
    for(auto &i : v) cin>>i;
    vll dp(n, - 1);
    dp[0] = 0;
    dp[1] = abs(v[1] - v[0]);
    cout<<helper(n-1,v,dp);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; 
    while(T--) solve();
    return 0;
}