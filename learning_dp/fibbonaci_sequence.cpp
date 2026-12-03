#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
vll dp(1e6,-1);
ll helper(ll n){
    if(dp[n - 1] == -1) dp[n - 1] = helper(n - 1) + helper(n - 2);
    return dp[n - 1];
}
void solve() {
    dp[0] = 1;
    dp[1] = 1;
    ll n; cin>>n;
    cout<<helper(n)<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}