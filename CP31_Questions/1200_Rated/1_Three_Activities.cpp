#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<vector<int>> v(3 * n,vi(3));
    for(int i = 0; i < n;i++){
        cin>>v[i][0];
        v[i][1] = i;
        v[i][2] = 0;
    }
    for(int i = 0; i < n;i++){
        cin>>v[i + n][0];
        v[i + n][1] = i;
        v[i + n][2] = 1;
    }
    for(int i = 0; i < n;i++){
        cin>>v[i  + 2 * n][0];
        v[i + 2 * n][1] = i;
        v[i + 2 * n][2] = 2;
    }
    sort(v.rbegin(),v.rend());
    vi chc(n,1);
    vi ceck(3,1);
    ll s = 0;
    for(auto i : v){
        if(chc[i[1]] && ceck[i[2]]){
            s += 1LL * i[0];
            chc[i[1]] = 0;
            ceck[i[2]] = 0;
            cout<<i[0]<<' '<<i[1]<<' '<<i[2]<<" ";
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