#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    vector<ll> a(n + 1), p(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        p[i] = p[i - 1] + a[i];
    }

    ll Sum = p[n];
    map<ll, int> suffixCnt;
    for (int j = 2; j < n; j++)
    {
        suffixCnt[p[j]]++;
    }

    ll ans = 0;
    for (int i = 1; i <= n - 2; i++)
    {
        ll pi = p[i];
        ll denom = pi + 1;
        ll numer = pi * (Sum + 1);

        if (denom == 0)
        {
            if (Sum == -1)
            {
                ans += (n - 1 - i);
            }
        }
        else
        {
            if (numer % denom == 0)
            {
                ll target = numer / denom;
                if (suffixCnt.count(target))
                {
                    ans += suffixCnt[target];
                }
            }
        }

        suffixCnt[p[i + 1]]--;
        if (suffixCnt[p[i + 1]] == 0)
        {
            suffixCnt.erase(p[i + 1]);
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