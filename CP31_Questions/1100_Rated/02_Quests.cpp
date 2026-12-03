#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k; cin>>n>>k;
    vll v(n);
    for(auto &i : v) cin>>i;
    vll a(n);
    for(auto &i : a) cin>>i;
    ll s = 0;
    ll ans = 0;
    ll mx = 0;
    for(int i = 0;i < min(n,k);i++){
        s += v[i];
        mx = max(mx,a[i]);
        ans = max(ans,s + (k - i - 1)*mx);
    }
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}