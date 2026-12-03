#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<pair<int,int>> v(n);
    for(int i = 0;i < n;i++){
        cin>>v[i].first;
        v[i].second = i + 1;
    }
    sort(all(v));
    int a = n;
    for(int i = 1; i < n;i++){ 
        if(v[i].first != v[i - 1].first){
            a = i;
            break;
        }
    }
    if(a == n){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
    for(int i = a; i < n;i++){
        cout<<v[0].second<<' '<<v[i].second<<'\n';
    }
    for(int i = 1;i < a;i++){
        cout<<v[a].second<<' '<<v[i].second<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}