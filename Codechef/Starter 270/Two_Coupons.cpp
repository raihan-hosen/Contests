#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll x, y;
    cin >> x >> y;

    ll after10 = (x * 9) / 10;
    ll ans = x;
    ans = min(ans, after10);
    ans = min(ans, x - y);
    ans = min(ans, after10 - y);
    ans = min(ans, ((x - y) * 9) / 10);

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
