#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi v(n);
    int mn = INT_MAX;
    for(int i = 0; i < n;i++){
        int d; cin>>d;
        mn = min(mn,d);
        v[i] = mn;
    }
    reverse(all(v));
    v.push_back(0);
    ll s = n;
    for(int i = 0; i < n;i++){
        int c = 1;
        while(i < n && v[i] == v[i + 1]){
            i++;
            c++;
        }
        if(c == 1) s += (n - i - 1);
        else s++;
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