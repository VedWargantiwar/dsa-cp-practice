#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n,x; cin>>n>>x;
    vi v(n);
    for(auto &i : v) cin>>i;
    sort(all(v));
    ll c = 0;
    ll s = 0;
    for(int i = 0;i < n;i++){
        s += v[i];
        ll l = 0,h = 1e9;
        ll ans = 0;
        while(l <= h){
            ll m = h - (h - l) / 2;
            if((i + 1)*m <= x - s){
                ans = m + 1;
                l = m + 1;
            }
            else h = m - 1;
        }
        c += ans;
    }
    cout<<c<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}