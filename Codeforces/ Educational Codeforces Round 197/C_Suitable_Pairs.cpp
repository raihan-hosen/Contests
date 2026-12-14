#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    map<int, vector<int>> pos;
    map<int, int> lastPos;
    int left = 1;
    ll ans = 0;

    for (int j = 1; j <= n; j++)
    {
        int val = a[j];
        if (pos.count(val))
        {
            const auto &vec = pos[val];
            auto it = lower_bound(vec.begin(), vec.end(), left - 1);
            ans += (vec.end() - it);
        }

        if (lastPos.count(val))
        {
            left = max(left, lastPos[val] + 1);
        }
        lastPos[val] = j;
        pos[val].push_back(j);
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
