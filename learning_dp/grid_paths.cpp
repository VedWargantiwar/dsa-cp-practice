#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

int n;
vector<vi> v(1e3,vi (1e3,0));
vector<vi> dp(1e3,vi (1e3,-1));
const int M = 1e9 + 7;

int f(int i,int j){
    if(i >= n || j >= n) return 0;
    if(dp[i][j] != -1) return dp[i][j];
    if(v[i][j] == 0) return dp[i][j] = 0;
    return dp[i][j] = (f(i + 1,j) + f(i,j + 1)) % M;
}
void solve() {
    cin>>n;
    for(int i = 0; i < n;i++){
        for(int a = 0; a < n;a++){
            char c; cin>>c;
            if(c == '.') v[i][a] = 1;
        }
    }
    dp[n - 1][n - 1] = v[n - 1][n - 1];
    cout<<f(0,0)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;  
    while(T--) solve();
    return 0;
}