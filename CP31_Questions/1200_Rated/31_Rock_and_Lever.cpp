#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi v(n);
    for(int i = 0; i < n;i++){
        ll d; cin>>d;
        for(int a = 0; a < 33; a++) if(d & (1LL << a)) v[i] = a;
    }
    sort(all(v));
    ll s = 0; 
    ll c = 1;
    v.push_back(-1);
    for(int i = 1; i <= n;i++){
        if(v[i] == v[i - 1]) c++;
        else{
            s += c * (c - 1) / 2;
            c = 1;
        }
    }
    cout<<s<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}