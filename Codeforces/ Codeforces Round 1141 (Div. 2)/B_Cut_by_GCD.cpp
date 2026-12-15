#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll a, b;
    cin >> a >> b;

    if (a == b)
    {
        cout << -1 << endl;
        return;
    }

    ll ans = LLONG_MAX;
    ll ta = a, tb = b;

    for (ll p = 2; p * p <= max(ta, tb); p++)
    {
        if (ta % p == 0 || tb % p == 0)
        {
            ll pwr = 1;
            while (ta % p == 0 && tb % p == 0)
            {
                ta /= p;
                tb /= p;
                pwr *= p;
            }
            if ((ta % p == 0) != (tb % p == 0))
            {
                ans = min(ans, pwr * p);
            }
            while (ta % p == 0)
                ta /= p;
            while (tb % p == 0)
                tb /= p;
        }
    }

    if (ta > 1 && tb > 1)
    {
        if (ta == tb)
        {
        }
        else
        {
            ans = min(ans, min(ta, tb));
        }
    }
    else if (ta > 1)
    {
        ans = min(ans, ta);
    }
    else if (tb > 1)
    {
        ans = min(ans, tb);
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
