#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k,p; cin>>n>>k>>p;
    vll v(n);
    for(auto &i : v) cin>>i;
    sort(all(v));
    ll c = 0;
    for(int i = 0;i < n;i += k){
        ll s = 0;
        for(int a = i; a < min(n,i + k);a++) s += v[a];
        if(i + k <= n) c += max(p,s);
        else c += s;
    }
    cout<<c<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}