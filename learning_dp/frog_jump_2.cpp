#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
ll f(ll n,vll & v,vll& dp,ll k){
    if(dp[n] != -1) return dp[n];
    ll mn = LLONG_MAX;
    for(int i = 1; i <= min(k,n);i++){
        mn = min(mn,f(n - i,v,dp,k) + abs(v[n] - v[n - i]));
    }
    return dp[n] = mn;
}
void solve() {
    ll n,k; cin>>n>>k;
    vll v(n);
    for(auto &i : v) cin>>i;
    vll dp(n,-1);
    for(int i = 0; i < min(k,n);i++) dp[i] = abs(v[i] - v[0]);
    cout<<f(n - 1,v,dp,k);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;  
    while(T--) solve();
    return 0;
}