#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    if(n & 1){
        cout<<"NO\n";
        return;
    }
    int mx = 0;
    int c = 1;
    s += "3";
    for(int i = 0;i < n;i++){
        if(s[i] == s[i + 1]) c++;
        else c = 1;
        mx = max(c,mx);
    }
    if(mx > 1) cout<<"YES\n";
    else cout<<"NO\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}