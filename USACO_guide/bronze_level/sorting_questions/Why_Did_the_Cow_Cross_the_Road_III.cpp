#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<pair<int,int>> v(n);
    for(auto &i : v) cin>>i.first>>i.second;
    sort(all(v));
    int t = 0;
    for(auto i : v){
        if(i.first > t) t = i.first + i.second;
        else t += i.second;
    }
    cout<<t;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;  
    while(T--) solve();
    return 0;
}