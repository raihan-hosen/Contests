#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n;
    cin >> n;

    vector<ll> lamp(n + 1, 0);

    for (int k = 1; k <= n; k++)
    {
        for (int m = k; m <= n; m += k)
        {
            lamp[m] ^= 1;
        }
        if (lamp[k] == 1 && k + 1 <= n)
        {
            lamp[k + 1] ^= 1;
        }
    }

    ll ans = 0;
    for (int i = 1; i <= n; i++)
    {
        if (lamp[i] == 1)
        {
            ans++;
        }
    }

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