#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define fastio               \
    ios::sync_with_stdio(0); \
    cin.tie(0);

#define ll long long
#define ull unsigned long long
#define all(v) v.begin(), v.end()

const int MOD = 1e9 + 7;
const int INF = 1e9;

#define debug(x) cerr << #x << " = " << x << endl;

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};
int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};

void solve()
{
    ll n, m;
    cin >> n >> m;

    if (m == 0)
    {
        cout << n << endl;
        return;
    }

    ll val = 0;
    vector<ll> time(31);
    for (int i = 0; i < 31; i++)
    {
        if ((n) & (1LL << i))
        {
            time[i] = 0;
            val += (1LL << i);
        }
        else
        {

            time[i] = (((1LL << i)) - val);
        }
    }
    bool f = false;
    val = 0;

    for (int i = 0; i < 31; i++)
    {
        if (n & (1LL << i))
        {

            time[i] = min(0LL, time[i]);
            val += (1LL << i);
        }
        else
        {
            if (val < n)
            {
                time[i] = min(time[i], val+1);
            }
        }
    }

    ll ans = 0;
    for (int i = 0; i < 31; i++)
    {
        if (time[i] <= m)
            ans += (1LL << i);
    }
    cout << ans << endl;
}

signed main()
{
    fastio int ttt = 1;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}