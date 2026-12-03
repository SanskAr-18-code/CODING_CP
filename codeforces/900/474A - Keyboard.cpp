#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

void solve() {
    char dir;
    cin>>dir;
    string s;
    cin>>s;
    string comp = "qwertyuiopasdfghjkl;zxcvbnm,./";
    string ans="";
    for(int i=0; i<s.size(); i++){
         int pos = comp.find(s[i]);
        if(dir=='R'){
            ans+=comp[pos-1];
        }
        else{
            ans+=comp[pos+1];
        }
    }
    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}