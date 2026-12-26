#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int blue = 0;
    for (char c : s)
    {
        if (c == 'B')
        {
            blue++;
        }
    }

    if (blue == n)
    {
        cout << n << endl;
        return;
    }

    int ans = blue;
    for (int i = 0; i < n;)
    {
        if (s[i] == 'R')
        {
            int j = i;
            while (j < n && s[j] == 'R')
            {
                j++;
            }
            ans += (j - i) / 2;
            i = j;
        }
        else
        {
            i++;
        }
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
