#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin>>n;
    ll p = 1;
    while(p < n) p *= 2;
    p /= 2;
    for(int i = 1; i < p;i++) cout<<i<<' ';
    cout<<0<<' ';
    for(int i = p;i < n;i++) cout<<i<<' ';
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}