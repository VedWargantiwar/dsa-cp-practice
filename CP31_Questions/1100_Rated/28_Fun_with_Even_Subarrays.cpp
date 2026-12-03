#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin>>n;
    vll v(n);
    for(auto &i : v) cin>>i;
    reverse(all(v));
    ll a = v[0];
    ll ans = 0;
    ll l = 0;
    while(l < n){
        while(l < n && v[l] == a) l++;
        if(l < n) ans++;
        l *= 2;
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