#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k,b,s; cin>>n>>k>>b>>s;
    ll mx = ( b + 1) * k + (n - 1)* ( k - 1) - 1;
    ll mn = b * k;
    if(s < mn || s > mx){
        cout<<-1<<'\n';
        return;
    }
    if(s < mn + k){
        cout<<s<<' ';
        for(int i = 1;i < n;i++) cout<<0<<' ';
        cout<<'\n';
        return;
    }
    cout<<mn + k - 1<<' ';
    s -= mn + k - 1;
    ll t = s / (k - 1);
    ll r = s % (k - 1);
    for(int i = 0;i < t;i++) cout<<(k - 1)<<' ';
    n -= t + 1;
    if(r > 0){
        cout<<r<<' ';
        n--;
    }
    for(int i = 0;i < n;i++) cout<<0<<' ';
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}