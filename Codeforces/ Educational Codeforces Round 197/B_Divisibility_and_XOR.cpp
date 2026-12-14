#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, k;
    cin >> n >> k;

    ll target = (1LL << n);

    if (k == 1)
    {
        cout << "YES" << endl
             << "1" << endl
             << target << endl;
        return;
    }

    for (int m = k; m <= 100; m++)
    {
        if (m >= 2)
        {
            vector<ll> a(m);
            ll cur = 1, curXor = 0;
            bool ok = true;
            for (int i = 0; i < m - 1; i++)
            {
                if (cur >= (1LL << 61))
                {
                    ok = false;
                    break;
                }
                a[i] = cur;
                curXor ^= cur;
                if (i + 1 < m - 1)
                {
                    if (cur > (1LL << 60) / 2)
                    {
                        ok = false;
                        break;
                    }
                    cur *= 2;
                }
            }
            if (ok)
            {
                ll lastVal = curXor ^ target;
                if (lastVal >= 1 && lastVal < (1LL << 61) && lastVal != a[m - 2] && lastVal % a[m - 2] == 0)
                {
                    a[m - 1] = lastVal;
                    cout << "YES" << endl
                         << m << endl;
                    for (int i = 0; i < m; i++)
                    {
                        cout << a[i] << (i + 1 == m ? "" : " ");
                    }
                    cout << endl;
                    return;
                }
            }
        }

        if (m >= 2)
        {
            vector<ll> a(m);
            ll cur = 1, curXor = 0;
            bool ok = true;
            for (int i = 0; i < m - 1; i++)
            {
                if (cur >= (1LL << 61))
                {
                    ok = false;
                    break;
                }
                a[i] = cur;
                curXor ^= cur;
                if (i + 1 < m - 1)
                {
                    ll mult = (i == 0 ? 3 : 2);
                    if (cur > (1LL << 60) / mult)
                    {
                        ok = false;
                        break;
                    }
                    cur *= mult;
                }
            }
            if (ok)
            {
                ll lastVal = curXor ^ target;
                if (lastVal >= 1 && lastVal < (1LL << 61) && lastVal != a[m - 2] && lastVal % a[m - 2] == 0)
                {
                    a[m - 1] = lastVal;
                    cout << "YES" << endl
                         << m << endl;
                    for (int i = 0; i < m; i++)
                    {
                        cout << a[i] << (i + 1 == m ? "" : " ");
                    }
                    cout << endl;
                    return;
                }
            }
        }
    }

    cout << "NO" << endl;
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