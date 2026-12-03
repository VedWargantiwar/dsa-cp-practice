#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

const ll M = 1e9 + 7;
vector<vi> dp(1000001,vi (100,-1));
int f(int i, int j, vi &v){
    if(i < 0 || j >= (int) v.size()) return 0;
    if(i == 0) return 1;
    if(dp[i][j] != -1) return dp[i][j];
    ll c = 0;
    c = f(i - v[j],j,v) + f(i,j + 1,v);
    c %= M;
    return dp[i][j] = c;
}
void solve() {
    int n,x; cin>>n>>x;
    vi v(n);
    for(int i = 0; i < n;i++) cin>>v[i];
    sort(all(v));
    cout<<f(x,0,v)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}