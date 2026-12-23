#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll a, b, d;
    cin >> a >> b >> d;

    ll dist = abs(a - b);

    if (d < dist)
    {
        cout << 0 << endl;
    }
    else if (d == dist)
    {
        cout << dist + 1 << endl;
    }
    else
    {
        if ((d - dist) % 2 == 0)
        {
            cout << 2 << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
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
