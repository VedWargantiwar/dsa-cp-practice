#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin>>n;
    vll v(n);
    for(auto &i : v) cin>>i;
    sort(all(v));
    ll c = 0;
    ll s = 0;
    for(int i = 0;i < n;i++){
        if(s < v[i] * (n - i)){
            s = v[i] * (n - i);
            c = v[i];
        }
    }
    cout<<s<<' '<<c<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}