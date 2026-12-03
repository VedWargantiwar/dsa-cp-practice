#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    string a,b; cin>>a>>b;
    vi av(n),bv(n);
    int o = 0,ne = 0;
    for(int i = 0; i < n;i++){
        av[i] = (a[i] == '1' ? 1 : -1);
        bv[i] = (b[i] == '1' ? 1 : -1);
        if(a[i] == '1') o++;
        else ne++;
    }
    int f = 1;
    for(int i = n - 1;i >= 0;i--){
        if(av[i] * f != bv[i]){
            if(o == ne){
                f *= -1;
                swap(o,ne);
            }
            else{
                cout<<"NO\n";
                return;
            }
        }
        if(f * av[i] > 0) o--;
        else ne--;
    }
    cout<<"YES\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}