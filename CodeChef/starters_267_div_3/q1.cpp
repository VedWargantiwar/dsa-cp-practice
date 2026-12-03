#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi v(n + 1,0);
    for(int i = 1; i <= n;i++){
        for(int a = 1; a <= n;a++){
            if((a % i) == 0) v[a] = 1 - v[a];
        }
        if(v[i] && i < n) v[i + 1] = 1 - v[i + 1];
    }
    int c = 0;
    for(int i = 1; i <= n;i++) if(v[i]) c++;
    cout<<c<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}