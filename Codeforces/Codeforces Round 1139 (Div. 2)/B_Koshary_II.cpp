#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll x, k;
    cin >> x >> k;

    if (k == 1)
    {
        if (x >= 1 && x <= 3)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
        return;
    }

    ll mn = k + k / 2;
    ll mx = 3 * k - k / 2;

    if (x >= mn && x <= mx)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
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