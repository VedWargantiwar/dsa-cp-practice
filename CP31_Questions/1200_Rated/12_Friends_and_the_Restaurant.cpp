#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi v(n);
    for(int i = 0;i < n;i++){
        int d; cin>>d;
        v[i] = -d;
    }
    for(int i = 0; i < n;i++){
        int d; cin>>d;
        v[i] += d;
    }
    sort(all(v));
    int c = 0;
    int l = 0,h = n - 1;
    while(l < h){
        if(v[l] + v[h] >= 0){
            c++;
            h--;
        }
        l++;
    }
    cout<<c<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}