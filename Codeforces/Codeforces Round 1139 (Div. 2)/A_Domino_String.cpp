#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    bool hasDiff = false;
    for (int i = 0; i + 1 < n; i++)
    {
        if (s[i] != s[i + 1])
        {
            hasDiff = true;
            break;
        }
    }

    if (!hasDiff)
    {
        cout << n << endl;
        return;
    }

    int k = 0;
    while (k < n && s[k] == s[0])
    {
        k++;
    }

    cout << k << endl;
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