#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    ll x;
    cin >> n >> x;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    string ans = "";
    ll prev = 0;

    for (int i = 0; i < n; i++)
    {
        vector<pair<ll, char>> opts = {
            {a[i], '-'},
            {a[i] + x, '+'},
            {a[i] * x, '*'}};
        sort(opts.begin(), opts.end());

        bool found = false;
        for (auto [val, op] : opts)
        {
            if (val >= prev)
            {
                prev = val;
                ans += op;
                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << -1 << endl;
            return;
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