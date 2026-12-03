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
    sort(all(v));
    vector<pair<int,int>> ans;
    int c = 1;
    v.push_back(1e9 + 2);
    for(int i = 0;i < n;i++){
        if(v[i] == v[i + 1]) c++;
        else{
            ans.push_back({v[i],c});
            c = 1;
        }
    }
    ll s = 0;
    n = ans.size();
    ll mx = 0;
    ans.push_back({1e9 + 2,1});
    ll count = 0;
    for(int i = 0;i < n;i++){
        if(mx < ans[i].second) mx = ans[i].second;
        else{
            c += mx;
            mx = 
        }
    }
    cout<<s<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}