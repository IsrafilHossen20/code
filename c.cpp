#include <bits/stdc++.h>
using namespace std;

#define fastio               \
    ios::sync_with_stdio(0); \
    cin.tie(0);

#define ll long long
#define ull unsigned long long
#define pb push_back
#define all(v) v.begin(), v.end()

#define F(i, a, b) for (int i = a; i < b; i++)
#define RF(i, a, b) for (int i = a; i >= b; i--)

const int MOD = 1e9 + 7;
const int INF = 1e9;

#define debug(x) cerr << #x << " = " << x << endl;

int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};
int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    ll cnt1 = 0, cnt2 = 0;
    for (auto &u : a)
    {
        cin >> u;
        if (u == 1)
            cnt1++;
    }

    for (auto &u : b)
    {
        cin >> u;
        if (u == 1)
            cnt2++;
    }
    if (cnt1 & 1 and cnt2 & 1 or cnt1 % 2 == 0 and cnt2 % 2 == 0)
    {
        cout << "Tie" << endl;
        return;
    }
    bool x = cnt1 % 2;
    bool y = cnt2 % 2;

    for (int i = 0; i < n; i++)
    {
        if (i & 1)
        {
            if (a[i] == 1 and b[i] == 0 or a[i] == 0 and b[i] == 1)
            {
                if (!x)
                {
                    x = true;
                    y = false;
                }
            }
        }
        else
        {
            if (a[i] == 0 and b[i] == 1 or a[i] == 1 and b[i] == 0)
            {
                if (!y)
                {
                    y = true;
                    x = false;
                }
            }
        }
    }

    if (x)
        cout << "Mai" << endl;
    else
        cout << "Ajisai" << endl;
}

signed main()
{
    fastio int ttt;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}