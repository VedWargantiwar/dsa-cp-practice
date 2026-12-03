#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
const ll M = LLONG_MAX;

ll f(ll i,vll &v, vll &dp){
    ll n = v.size();
    if(i >= n) return 0;
    if(dp[i] != M) return dp[i];
    return dp[i] = max(v[i] + f(i + 1,v,dp), -1 * f(i + 1,v,dp));
}
void solve() {
    ll n; cin>>n;
    vll v(n);
    vll dp(n,M);
    for(auto &i : v) cin>>i;
    for(int i = 0;i < n;i++){
        ll d; cin>>d;
        v[i] -= d;
    }
    ll W = f(0,v,dp);
    if(W > 0) cout<<"Sunny";
    else if(W == 0) cout<<"Draw";
    else cout<<"Aubrey";
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}