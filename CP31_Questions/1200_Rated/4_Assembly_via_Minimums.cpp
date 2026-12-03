#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin>>n;
    ll b = n * (n - 1) / 2;
    vi v(b);
    for(auto &i : v) cin>>i;
    sort(all(v));
    ll t = n;
    for(int i = 0;i < b;i += t){
        cout<<v[i]<<' ';
        t--;
    }
    cout<<1000000000<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}