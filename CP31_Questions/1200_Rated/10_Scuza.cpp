#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,a; cin>>n>>a;
    vll v(n);
    for(auto &i : v) cin>>i;
    vll pre(n + 1);
    pre[0] = 0;
    for(int i = 0;i < n;i++) pre[i + 1] = pre[i] + v[i];
    ll mx = v[0];
    for(int i = 0;i < n;i++){
        mx = max(v[i],mx);
        v[i] = mx;
    }
    while(a--){
        ll d; cin>>d;
        ll ub = upper_bound(all(v),d) - v.begin();
        cout<<pre[ub]<<' ';
    }
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}