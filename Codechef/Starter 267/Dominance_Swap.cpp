#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, x, y;
    cin >> n >> x >> y;

    vector<ll> a(n + 1), b(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
    }

    ll l = min(b[x], b[y]);
    ll r = max(b[x], b[y]);

    ll midSum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (b[i] > l && b[i] < r)
        {
            midSum += a[i];
        }
    }

    ll ans = (a[x] * a[y]) + (a[x] + a[y]) * midSum;
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}