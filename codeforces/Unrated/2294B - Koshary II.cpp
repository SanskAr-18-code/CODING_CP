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

// bool helper(int pos,int x,int k,int last){
//     if(pos==x){
//         return true;
//     }
//     for(int i=1; i<=k; i++){
//         if(i==last) continue;
//         if(pos+i<=x && helper(pos+i,x,k,i)){
//             return true;
//         }
//     }
//     return false;
// }

void solve()
{
    ll x, k;
    cin >> x >> k;
    ll even = (k + 1) / 2;
    ll odd = k / 2;

    ll lb = even * 1 + odd * 2;
    ll ub = even * 3 + odd * 2;

    if (x >= lb && x <= ub)
    {
        cout << "YES" << endl;
    }
    else
        cout << "NO" << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}