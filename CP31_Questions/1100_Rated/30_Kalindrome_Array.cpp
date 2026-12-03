#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi v(n);
    for(auto &i : v) cin>>i;
    int x = 0;
    int y = 0;
    bool f = 1;
    for(int i = 0; i < n / 2;i++){
        if(v[i] != v[n - i - 1]){
            f = 0;
            x = v[i];
            y = v[n - i - 1];
        }
        if(!f) break;
    }
    vi ans;
    for(auto i : v) if(i != x) ans.push_back(i);
    f = 1;
    bool flag = 1;
    n = ans.size();
    for(int i = 0;i < n / 2;i++) if(ans[i] != ans[n - i - 1]) f = 0;
    ans.clear();
    for(auto i : v) if(i != y) ans.push_back(i);
    n = ans.size();
    for(int i = 0;i < n / 2;i++) if(ans[i] != ans[n - i - 1]) flag = 0;
    cout<<(f || flag ? "YES\n" : "NO\n"); 
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}