#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

const ll M = 1e9 + 7;

void solve() {
    ll n,k; cin>>n>>k;
    if((1LL << k) + 1 > n){
        ll nfactorial = 1;
        for(int i = 1; i <= n;i++) nfactorial = ( nfactorial * i) % M;
        cout<<nfactorial<<"\n";
        return;
    }
    cout<<0;
} 

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}