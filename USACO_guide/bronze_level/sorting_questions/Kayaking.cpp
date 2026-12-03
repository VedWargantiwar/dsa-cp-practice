#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    n *= 2;
    vi v(n);
    for(auto &i : v) cin>>i;
    sort(all(v));
    int mn = INT_MAX;
    for(int i = 0;i < n - 1;i++){
        for(int j = i + 1; j < n;j++){
            int f = -1;
            int s = 0;
            for(int a = 0; a < n;a++){
                if(a == i || a == j) continue;
                s += f * v[a];
                f *= -1;
            }
            mn = min(mn,s);
        }
    }
    cout<<mn<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; 
    while(T--) solve();
    return 0;
}