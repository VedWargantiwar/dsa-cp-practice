#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
ll mx = 0;
const ll INF = 1e5;
vll dp(1e5 + 1,-1),v(1e5,0);
ll f(ll i){
    if(i > mx) return 0;
    if(dp[i] != -1) return dp[i];
    return dp[i] = max(i*v[i] + f(i + 2),f(i + 1));
}
void solve() {
    ll n; cin>>n;
    for(int i = 0;i < n;i++){
        ll d; cin>>d;
        v[d]++;
        mx = max(mx,d);
    }
    cout<<f(1)<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}