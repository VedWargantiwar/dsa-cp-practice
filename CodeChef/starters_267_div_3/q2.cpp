#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    int c = 1;
    int sum = 0;
    for(int i = 1;i < n;i++){
        if(s[i] == s[i - 1]) c++;
        else{
            c = 1;
        }
        if(c == 3){
            sum++;
            s[i] = '.';
        }
    }
    cout<<sum<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}