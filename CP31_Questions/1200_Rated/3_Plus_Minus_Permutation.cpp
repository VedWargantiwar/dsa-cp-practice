#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,x,y; cin>>n>>x>>y;
    ll a = n / x,b = n / y;
    ll l = lcm(x,y);
    ll c =  n / l;
    a -= c;
    b -= c;
    ll s = n * (n + 1) / 2 - b * (b + 1) / 2 - (n - a ) * (n - a + 1) / 2;
    cout<<s<<"\n";

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}