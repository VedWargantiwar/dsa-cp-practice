#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
int n = 0;
vector<vi> v(1e5,vi(3));
vector<vi> dp(1e5,vi (3,-1));
int f(int i,int j){
    if(dp[i][j] != -1) return dp[i][j];
    int mx = 0;
    for(int a = 0; a < 3;a++) if(j != a) mx = max(mx,v[i][a] + f(i + 1,a));
    return dp[i][j] = mx;
}
void solve() {
    cin>>n;
    for(int i = 0; i < n;i++) cin>>v[i][0]>>v[i][1]>>v[i][2];
    dp[n - 1][0] = max(v[n - 1][1],v[n - 1][2]);
    dp[n - 1][1] = max(v[n - 1][2],v[n - 1][0]);
    dp[n - 1][2] = max(v[n - 1][0],v[n - 1][1]);
    cout<<max({f(0,0),f(0,1),f(0,2)});
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}