#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int l ,a,b; cin>>l>>a>>b;
    vi v(l,0);
    vi w(l,0);
    for(int i = 0;1;i += a){
        if(v[i % l]) break;
        v[i % l] = 1;
    }
    for(int i = 0;1;i += b){
        if(w[i % l]) break;
        w[i % l] = 1;
    }
    int c = 0;
    for(int i = 0;i < l;i++){
        if(v[i] && w[i]) c++;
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