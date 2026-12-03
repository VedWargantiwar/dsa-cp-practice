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
    sort(all(v));
    vll a;
    a.push_back(0);
    for(int i = 0;i < n - 1;i += 2) a.push_back(a.back() + v[i] + v[i + 1]);
    vll b;
    b.push_back(0);
    for(int i = n - 1 ; i >= 0; i--) b.push_back(b.back() + v[i]);
    ll mn = b.back();
    for(int i = 0;i <= k;i++) mn = min(mn,a[i] + b[k - i]);
    cout<<b.back() - mn<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}