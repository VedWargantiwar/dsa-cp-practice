#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k,a,b; cin>>n>>k>>a>>b;
    vector<pair<ll,ll>> v(n);
    for(auto &i : v) cin>>i.first>>i.second;
    ll c = abs(v[a - 1].first - v[b - 1].first) + abs(v[a - 1].second - v[b - 1].second);
    ll al = 5e9;
    ll bl = 5e9;
    for(int i = 0;i < k;i++){
        al = min(al,abs(v[a - 1].first - v[i].first) + abs(v[a - 1].second - v[i].second));
        bl = min(bl,abs(v[b - 1].first - v[i].first) + abs(v[b - 1].second - v[i].second));
    }   
    cout<<min(c,al + bl)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}