#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n,m; cin>>n>>m;
    vll v(m,0);
    for(int i = 0; i < n;i++){
        int d; cin>>d;
        v[d % m]++;
    }
    ll c = (v[0] > 0 ? 1 : 0);
    for(int i = 1; i < m;i++){
        if(v[i] == 0 || v[i] < v[m - i]) continue;
        if(2 * i == m){
            if( v[i] > 0) c++;
            continue;
        }
        v[i] -= (v[m - i] + 1);
        v[m - i] = 0;
        c += max(v[i],0LL) + 1;
    }
    cout<<c<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}