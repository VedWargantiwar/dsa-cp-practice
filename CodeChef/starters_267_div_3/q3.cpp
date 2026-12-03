#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,x,y; cin>>n>>x>>y;
    vector<pair<ll,ll>> v(n);
    for(int i = 0;i < n;i++) cin>>v[i].second;
    for(int i = 0;i < n;i++) cin>>v[i].first;
    ll a = v[x - 1].first;
    ll as = v[x - 1].second;
    ll b = v[y - 1].first;
    ll bs = v[y - 1].second;
    if(a > b) swap(a,b);
    vll ans;
    for(int i = 0;i < n;i++){
        if(v[i].first > a && v[i].first < b) ans.push_back(v[i].second);
    }
    ll s = 0;
    for(auto i : ans) s += i;
    cout<<s * (as + bs) + as * bs<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}