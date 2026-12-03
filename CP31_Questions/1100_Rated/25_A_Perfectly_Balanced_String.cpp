#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    string s; cin>>s;
    vi v(26,0);
    for(auto i : s) v[i - 'a']++;
    ll c = 0;
    for(auto i : v) if(i) c++;
    bool f = 1;
    for(int i = 0; i < s.size();i++) if(s[i] != s[i % c]) f = 0;
    cout<<(f ? "YES\n" : "NO\n");
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}