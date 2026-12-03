// #include <bits/stdc++.h>
// using namespace std;

// using ll = long long;
// using vi = vector<int>;
// using vll = vector<ll>;

// #define all(x) (x).begin(), (x).end()

// void solve() {
//     ll n,u; cin>>n>>u;
//     vll a(n);
//     vll b(n);
//     vll c(n);
//     for(auto &i : a) cin>>i;
//     for(auto &i : b) cin>>i;
//     for(auto &i : c) cin>>i;
//     ll ans = 0;
//     for(auto element : a){
//         bool f = 0;
//         for(int i = 0;i < 32;i++) if((element & (1LL << i)) && !(u & (1LL << i))) f = 1;
//         if(f) break;
//         ans |= element;
//     }
//     for(auto element : b){
//         bool f = 0;
//         for(int i = 0;i < 32;i++) if((element & (1LL << i)) && !(u & (1LL << i))) f = 1;
//         if(f) break;
//         ans |= element;
//     }
//     for(auto element : c){
//         bool f = 0;
//         for(int i = 0;i < 32;i++) if((element & (1LL << i)) && !(u & (1LL << i))) f = 1;
//         if(f) break;
//         ans |= element;
//     }
//     cout<<(ans == u ? "YES\n" : "NO\n");
// }

// int main() {
//     ios::sync_with_stdio(0);
//     cin.tie(0), cout.tie(0);
//     int T = 1; cin >> T;
//     while(T--) solve();
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,u; cin>>n>>u;
    vector<vector<ll>> pre(3);
    for(int i = 0;i < 3;i++){
        ll s = 0;
        pre[i].push_back(s);
        for(int a = 0; a < n;a++){
            ll d; cin>>d;
            if((s | d) != s){
                s |= d;
                pre[i].push_back(s);
            }
        }
    }
    for(auto a : pre[0]){
        for(auto b : pre[1]){
            for(auto c : pre[2]) if((a | b | c) == u){cout<<"YES\n";return;}
        }
    }
    cout<<"NO\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}