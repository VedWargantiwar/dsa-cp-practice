#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,q; cin>>n>>q;
    vector<pair<ll,ll>> v(n);
    for(auto &i : v) {cin>>i.first;i.second = -1;}
    ll globals = 0;
    for(auto i : v) globals += i.first;
    ll globalval = 0, globaltime = -2;
    for(ll i = 0; i < q;i++){
        ll d; cin>>d;
        if(d == 1){
            ll a,t; cin>>a>>t;
            globals = globals - (v[a - 1].second > globaltime ? v[a - 1].first : globalval) + t;
            cout<<globals;
            v[a - 1].first = t;
            v[a - 1].second = i;
        }
        else{
            ll t; cin>>t;
            globals = n * t;
            cout<<globals;
            globaltime = i;
            globalval = t;
        }
        cout<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}