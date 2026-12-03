#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vll v(n);
    vll a(n);
    for(auto &i : v) cin>>i;
    for(auto &i : a) cin>>i;
    sort(all(v));
    sort(a.rbegin(),a.rend());
    ll s = 0;
    for(int i = 0;i < n;i++) s += v[i] * a[i];
    cout<<s<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}