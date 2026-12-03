#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

const ll M = 1e9 + 7;
vll dp(1e6 + 1,-1);

ll f(ll i,vll &v){
    if(i < 0) return 0;
    if(i == 0) return 1;
    if(dp[i] != -1) return dp[i];
    ll c = 0;
    for(auto a : v) c = (c + f(i - a,v)) % M;
    return dp[i] = c;
}
void solve() {
    ll n,x; cin>>n>>x;
    vll v(n);
    for(auto &i : v) cin>>i;
    cout<<f(x,v)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}