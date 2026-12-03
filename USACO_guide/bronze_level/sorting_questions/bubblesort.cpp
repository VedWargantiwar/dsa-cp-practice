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
    int c = 0;
    for(int i = n - 1;i >= 0;i--){
        for(int a = 0; a < i;a++){
            if(v[a] > v[a + 1]){
                swap(v[a],v[a + 1]);
                c++;
            }
        }
    }
    cout<<"Array is sorted in "<<c<<" swaps."<<'\n';
    cout<<"First Element: "<<v[0]<<'\n';
    cout<<"Last Element: "<<v[n - 1]<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; 
    while(T--) solve();
    return 0;
}