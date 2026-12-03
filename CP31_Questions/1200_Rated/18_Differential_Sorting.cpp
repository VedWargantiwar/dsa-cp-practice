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
    int a = v[n - 1];
    vi t = v;
    sort(all(t));
    if(a < v[n - 2] || (a < 0 && v != t)){
        cout<<-1<<'\n';
        return;
    }
    if(a < 0 && v == t){
        cout<<0<<'\n';
        return;
    }
    cout<<n - 2<<"\n";
    for(int i = n - 2;i > 0;i--){
        cout<<i<<" "<<n-1<<" "<<n<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}