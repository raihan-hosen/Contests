#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    int key = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        if (a % 3 != 2)
        {
            key = min(key, a);
        }
    }

    if (key == INT_MAX)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << key << endl;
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