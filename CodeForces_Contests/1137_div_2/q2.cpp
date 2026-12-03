#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n,k; cin>>n>>k;
    int d = n - k;
    vi v(n);
    for(auto &i : v) cin>>i;
    map<int,int> mpp;
    for(int i = 0; i <= d;i++) mpp[v[i]]++;
    int ans = 0;
    int l = 0,h = d;
    while(h < n){
        if(mpp[v[h]] == d + 1) ans++;
        mpp[v[l]]--;
        l++;
        h++;
        if(h < n) mpp[v[h]]++;
    }
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}