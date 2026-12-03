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

void solve()
{
    double a, b;
    cin >> a >> b;
    double n;
    cin >> n;
    double ans = 1e18;

    for (int i = 0; i < n; i++)
    {
        double x, y, v;
        cin >> x >> y >> v;
        double cur = ((x - a) * (x - a) + (y - b) * (y - b)) / (v * v);
        ans = min(ans, cur);
    }

    cout << fixed << setprecision(10) << sqrt(ans) << endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}