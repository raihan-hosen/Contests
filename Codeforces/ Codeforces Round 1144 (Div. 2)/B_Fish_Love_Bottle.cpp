#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    if (l1 < l2)
    {
        cout << (n > l1 ? "Fish" : "Cat") << endl;
    }
    else if (l1 > l2)
    {
        cout << "Cat" << endl;
    }
    else
    {
        cout << (n - l1 > m ? "Fish" : "Cat") << endl;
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
