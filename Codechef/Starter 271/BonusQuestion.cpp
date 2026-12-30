#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, m, k;
    cin >> n >> m >> k;

    vector<string> s(n);
    vector<int> score(n, 0);

    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
        for (char c : s[i])
        {
            if (c == '1')
            {
                score[i]++;
            }
        }
    }

    int ans = 0;
    for (int j = 0; j < m; j++)
    {
        int passed = 0;
        for (int i = 0; i < n; i++)
        {
            int newScore = score[i] + (s[i][j] == '0' ? 1 : 0);
            if (newScore >= k)
            {
                passed++;
            }
        }
        ans = max(ans, passed);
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