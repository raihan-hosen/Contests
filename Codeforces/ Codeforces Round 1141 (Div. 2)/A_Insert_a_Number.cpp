#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

ll calcCost(const vector<ll> &b)
{
    ll sum = 0, mx = 0;
    for (ll val : b)
    {
        mx = max(mx, val);
        sum += mx;
    }
    return sum;
}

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

    for (int i = 1; i <= n; i++)
    {
        ll bestCost = 0;
        for (int pos = 0; pos <= i; pos++)
        {
            vector<ll> temp;
            temp.reserve(i + 1);
            for (int j = 0; j < pos; j++)
                temp.push_back(a[j]);
            temp.push_back(x);
            for (int j = pos; j < i; j++)
                temp.push_back(a[j]);

            bestCost = max(bestCost, calcCost(temp));
        }
        cout << bestCost << (i == n ? "" : " ");
    }
    cout << endl;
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
