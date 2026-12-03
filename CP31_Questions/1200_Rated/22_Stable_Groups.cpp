#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    ll n,k,x; cin>>n>>k>>x;
    vll v(n);
    for(auto &i : v) cin>>i;
    sort(all(v));
    vll diff;
    ll c = 1;
    for(int i = 1; i < n;i++){
        ll d = v[i] - v[i - 1];
        if(d > x){
            c++;
            diff.push_back(d);
        }
    }
    sort(all(diff));
    for(auto i : diff){
        ll nos = (i - 1) / x;
        if(k < nos) break;
        else{
            c--;
            k -= nos;
        }
    }
    cout<<c<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;  
    while(T--) solve();
    return 0;
}