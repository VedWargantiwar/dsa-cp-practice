#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    char c; cin>>c;
    string s; cin>>s;
    bool f = 1;
    for(auto i : s) if(i != c) f = 0;
    if(f){
        cout<<0<<"\n";
        return;
    }
    vi v(n,1);
    v[0] = 0;
    for(int i = 2;i <= n;i++){
        for(int a = i; a <= n;a += i) if(s[a - 1] != c) v[i - 1] = 0;
    }
    int x = n + 1;
    for(int i = 0;i < n;i++) if(v[i]) x = i + 1;
    if(x <= n) cout<<1<<'\n'<<x<<'\n';
    else cout<<2<<'\n'<<n<<' '<<n - 1<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}