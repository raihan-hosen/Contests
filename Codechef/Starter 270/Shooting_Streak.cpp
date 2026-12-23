#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int score = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            if (i > 0 && s[i - 1] == '1')
            {
                score += 2;
            }
            else
            {
                score += 1;
            }
        }
    }

    cout << score << endl;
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
