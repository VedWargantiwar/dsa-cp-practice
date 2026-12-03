#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vi temp(n);
    vi v(n,0);
    for(auto &i : temp) cin>>i;
    for(int i = 1; i <= n;i++) if(temp[i - 1]) v[temp[i - 1] - 1] = i;
    vi ans(n);
    vi ac(n);
    if(n & 1){
        ans[0] = n / 2 + 1;
        if(v[0] && ans[0] != v[0]){
            cout<<-1<<"\n";
            return;
        }
        reverse(all(v));
        for(int i = 0;i < n / 2;i++){
            int a = i + 1;
            int index1 = 2 * i;
            int index2 = 2 * i + 1;
            int allowed1 = a;
            int allowed2 = n + 1 - a;
            ans[index1] = allowed1;
            ans[index2] = allowed2;
            if(v[index1] && v[index1] != allowed1 && v[index1] != allowed2){
                cout<<-1<<'\n';
                return;
            }
            if(v[index1]){
                ans[index1] = v[index1];
                ans[index2] = (v[index1] == allowed1 ? allowed2 : allowed1);
            }
            if(v[index2] && v[index2] != allowed1 && v[index2] != allowed2){
                cout<<-1<<'\n';
                return;
            }
            if(v[index2]){
                ans[index2] = v[index2];
                ans[index1] = (v[index2] == allowed1 ? allowed2 : allowed1);
            }
        }
        reverse(all(ans));
        ans[0] = n / 2 + 1;
        for(int i = 0; i < n;i++) ac[ans[i] - 1] = i + 1;
        for(auto i  : ac) cout<<i<<' ';
        cout<<'\n';
    }
    else{
        reverse(all(v));
        for(int i = 0;i < n / 2;i++){
            int a = i + 1;
            int index1 = 2 * i;
            int index2 = 2 * i + 1;
            int allowed1 = a;
            int allowed2 = n + 1 - a;
            ans[index1] = allowed1;
            ans[index2] = allowed2;
            if(v[index1] && v[index1] != allowed1 && v[index1] != allowed2){
                cout<<-1<<'\n';
                return;
            }
            if(v[index1]){
                ans[index1] = v[index1];
                ans[index2] = (v[index1] == allowed1 ? allowed2 : allowed1);
            }
            if(v[index2] && v[index2] != allowed1 && v[index2] != allowed2){
                cout<<-1<<'\n';
                return;
            }
            if(v[index2]){
                ans[index2] = v[index2];
                ans[index1] = (v[index2] == allowed1 ? allowed2 : allowed1);
            }
        }
        reverse(all(ans));
         for(int i = 0; i < n;i++) ac[ans[i] - 1] = i + 1;
        for(auto i  : ac) cout<<i<<' ';
        cout<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}