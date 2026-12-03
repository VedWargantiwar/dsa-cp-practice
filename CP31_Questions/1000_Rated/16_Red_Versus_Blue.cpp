#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n,r,b; cin>>n>>r>>b;
    int x = r / ( b + 1);
    int rem = r % (b + 1);
    string s(n,'B');
    for(int i = 0;i < n;i += 2){
        int temp = 0; 
        for(int a = i ; a < i + x + (rem > 0 ? 1 : 0);a++){
            s[a] = 'R';
            temp = a;
        }
        i = temp;
        rem--;
    }
    for(auto i : s) cout<<i;
    cout<<'\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}