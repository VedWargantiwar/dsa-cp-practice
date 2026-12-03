#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,m; cin>>n>>m;
    vector<vll> v(m);
    for(int i = 0;i < m * n;i++){
        int d; cin>>d;
        v[i % m].push_back(d);
    }
    ll s = 0;
    for(int i = 0; i < m;i++){
        sort(v[i].rbegin(),v[i].rend());
        for(int a = 0; a < n;a++) s += (n - 2 * a - 1) * v[i][a];
    }
    cout<<s<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}