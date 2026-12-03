#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k; cin>>n>>k;
    vll v(n * n);
    for(auto &i : v) cin>>i;
    ll c = 0;
    ll l = (n * n)/ 2;
    for(ll i = 0; i < l;i++) if(v[i] != v[n * n - i - 1]) c++;
    k -= c;
    cout<<((k < 0) || ((k & 1) && !(n & 1)) ? "NO\n" : "YES\n");
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}