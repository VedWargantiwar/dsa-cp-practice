#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

ll n; 
vll v(100);
vll dp(1e6 + 1,-2);

ll f(ll i){
    if(i == 0) return 0;
    if(i < 0) return -1;
    if(dp[i] != -2) return dp[i];
    ll mn = INT_MAX;
    for(int a = 0; a < n;a++) if(f(i - v[a]) != -1) mn = min(mn,f(i - v[a]) + 1);
    return dp[i] = (mn != INT_MAX ? mn : -1);
}
void solve() {
    cin>>n;
    ll x; cin>>x;
    for(ll i = 0; i < n;i++) cin>>v[i];
    cout<<f(x)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; 
    while(T--) solve();
    return 0;
}