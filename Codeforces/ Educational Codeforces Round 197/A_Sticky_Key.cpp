#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    set<string> st;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == s[i + 1])
        {
            string original = s.substr(0, i) + s.substr(i + 1);
            st.insert(original);
        }
    }

    cout << st.size() << endl;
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