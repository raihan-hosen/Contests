#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int erased = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        bool ok = false;
        for (int j = 0; j < i; j++)
        {
            for (int k = j; k < i; k++)
            {
                if (a[j] + a[k] == a[i])
                {
                    ok = true;
                    break;
                }
            }
            if (ok)
            {
                break;
            }
        }
        if (ok)
        {
            erased++;
        }
    }

    cout << erased << endl;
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
