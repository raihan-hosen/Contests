#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n, m, x, y;
    cin >> n >> m >> x >> y;

    if (x == 1 || x == n || y == 1 || y == m)
    {
        cout << "Alice" << endl;
    }
    else if ((n * m) % 2 == 0)
    {
        cout << "Alice" << endl;
    }
    else
    {
        cout << "Bob" << endl;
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