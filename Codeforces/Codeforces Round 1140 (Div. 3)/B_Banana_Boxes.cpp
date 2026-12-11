#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    vector<int> pos(n + 1);
    for (int i = 1; i <= n; i++)
    {
        int p;
        cin >> p;
        pos[p] = i;
    }

    ll ans = 0;
    int cur = 1;
    for (int v = n; v >= 1; v--)
    {
        ans += abs(pos[v] - cur);
        cur = pos[v];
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