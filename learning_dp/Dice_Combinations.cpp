#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

vll dp(1e6 + 1,-1);
const ll M = 1e9 + 7;
ll f(ll i){
    if(i < 0) return 0;
    if(i == 0) return 1;
    if(dp[i] != -1) return dp[i];
    ll c = 0;
    for(int a = 1;a < 7;a++) c = (c + f(i - a)) % M;
    return dp[i] = c;
}
void solve() {
    ll n; cin>>n;
    cout<<f(n)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}