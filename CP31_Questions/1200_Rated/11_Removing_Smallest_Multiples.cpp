#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    vector<bool> v(n,1);
    ll c = 0;
    for(int i = 0;i < n;i++){
        if(s[i] - '0') continue;
        int a = i;
        while(a < n){
            if(s[a] - '0') break;
            if(v[a]){
                c += i + 1;
                v[a] = 0;
            }
            a += i + 1;
        }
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