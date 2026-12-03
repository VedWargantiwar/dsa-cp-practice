#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n,m; cin>>n>>m;
    ll s = 0;
    int f = 1;
    int mn = INT_MAX;
    for(int i = 0;i < n;i++){
        for(int a = 0; a < m;a++){
            int d; cin>>d;
            if(d < 0) f *= -1;
            mn = min(mn,abs(d));
            s += abs(d);
        }
    }
    cout<<(f < 0 ? s - 2 * mn : s)<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}