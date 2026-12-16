#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n, s;
    cin >> n >> s;

    ll ans = max(0LL, s - 4 * n);
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
