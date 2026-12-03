 #include <bits/stdc++.h>
 using namespace std;
 
 using ll = long long;
 using vi = vector<int>;
 using vll = vector<ll>;
 
 #define all(x) (x).begin(), (x).end()
 
 void solve() {
    int n; cin>>n;
    vll v(n);
    for(auto &i : v) cin>>i;
    ll mx = 0;
    ll s = 0;
    for(auto i : v) s += i;
    ll rs = 0;
    for(int i = 0;i < n - 1;i++){
        rs += v[i];
        s -= v[i];
        mx = max(mx,gcd(rs,s));
    }
    cout<<mx<<'\n';
 }
 
 int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
 }