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
    v.push_back(-1);
    vi ans;
    for(int i = 0;i < n;i++) if(v[i] != v[i + 1]) ans.push_back(v[i]);
    v = ans;
    ans.clear();
    n = v.size();
    if(n == 1){
        cout<<n<<'\n';
        return;
    }
    ans.push_back(v[0]);
    for(int i = 1;i < n - 1;i++){
        if((v[i] >= ans.back() && v[i] <= v[i + 1]) || (v[i] <= ans.back() && v[i] >= v[i + 1])){}
        else ans.push_back(v[i]);
    }
    ans.push_back(v[n - 1]);
    cout<<ans.size()<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}