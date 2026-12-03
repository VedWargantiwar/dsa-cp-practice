#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    string s; cin>>s;
    char a = 'a',b = 'a';
    for(int i = 0;i < n / 2;i++){
        if(s[i] != s[n - i - 1]){
            a = s[i];
            b = s[n - i - 1];
            break;
        }
    }
    if(a == b){
        cout<<0<<'\n';
        return;
    }
    int c = 0;
    int mn = INT_MAX;
    bool f = 1;
    int l = 0,h = n - 1;
    while(l < h){
        if(s[l] != s[h]){
            if(s[l] == a){
                l++;
                c++;
            }
            else if(s[h] == a){
                h--;
                c++;
            }
            else{
                f = 0;
                break;
            }
        }
        else{
            l++;
            h--;
        }
    }
    if(f) mn = min(mn,c);
    l = 0,h = n - 1;
    f = 1;
    c = 0;
    while(l < h){
        if(s[l] != s[h]){
            if(s[l] == b){
                l++;
                c++;
            }
            else if(s[h] == b){
                h--;
                c++;
            }
            else{
                f = 0;
                break;
            }
        }
        else{
            l++;
            h--;
        }
    }
    if(f) mn = min(mn,c);
    cout<<(mn < INT_MAX ? mn : -1)<<"\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}