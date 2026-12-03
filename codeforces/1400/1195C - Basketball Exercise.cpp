#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl
#define int long long

using vi = vector<int>;
// using vll = vector<ll>;
using pii = pair<int, int>;

// const ll MOD = 1e9 + 7;
// const ll INF = 1e18;

vector<vector<int>> dp;
int helper(int i, int prev, int n,
           vector<int> &a, vector<int> &b)
{

    if (i == n)
        return 0;

    if (dp[i][prev] != -1)
        return dp[i][prev];

    int nottake = helper(i + 1, 0, n, a, b);
    int take = 0;
    if (prev != 1)
        take = max(take, a[i] + helper(i + 1, 1, n, a, b));
    if (prev != 2)
        take = max(take, b[i] + helper(i + 1, 2, n, a, b));

    return dp[i][prev] = max(take, nottake);
}
void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];
    dp.assign(n + 1, vector<int>(3, 0));

    // Tabulation
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            int nottake = dp[i - 1][j];
            int take = 0;
            if (j != 1)
                take = a[i - 1] + dp[i - 1][1];
            if (j != 2)
                take = b[i - 1] + dp[i - 1][2];

            dp[i][j] = max(take, nottake);
        }
    }
    cout << max({dp[n][0], dp[n][1], dp[n][2]}) << endl;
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