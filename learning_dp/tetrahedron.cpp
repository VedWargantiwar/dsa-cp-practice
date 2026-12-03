#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

const ll M = 1e9 + 7;
vector<vi> dp(10000001, vi(4,-1));

int f(int i,int j){
    if((i <= 0 && j != 3) || (i == 1 && j == 3)) return 0;
    if((i <= 0 && j == 3) || (i == 1 && j != 3)) return 1;
    if(dp[i][j] != -1) return dp[i][j];
    ll c = 0;
    for(int a = 0; a < 4;a++) if(a != j) c += (ll) f(i - 1,a);
    c %= M;
    return dp[i][j] = c;
}
void solve() {
    int n; cin>>n;
    cout<<f(n,3);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;  
    while(T--) solve();
    return 0;
}