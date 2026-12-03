#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
ll n;
vll v(3000);
const ll M = LLONG_MAX;
vector<vll> dp(3000, vll (3000,M));
ll f(int i, int j){
    if(i >= n || j < 0 || i > j) return 0;
    if(dp[i][j] != M) return dp[i][j];
    return dp[i][j] = max(v[i] - f(i + 1,j),v[j] - f(i,j - 1));
}
void solve() {
    cin>>n;
    for(int i = 0; i < n;i++) cin>>v[i];
    cout<<f(0,n - 1)<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; 
    while(T--) solve();
    return 0;
}