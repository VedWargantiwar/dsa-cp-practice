#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n; 
    string s; cin>>s;
    vector<string> v;
    for(int i = 0;i < n;i++){
        string t ="";
        t += s[i];
        v.push_back(t);
        for(int a = i + 1; a < n;a++){
            t += s[a];
            v.push_back(t);
        }
    }
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}