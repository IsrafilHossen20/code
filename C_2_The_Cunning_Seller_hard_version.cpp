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
const int mod = 1e18;
long long powmod(long long a, long long b)
{
    a %= mod;
    long long res = 1;

    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

const int INF = 1e9;

#define debug(x) cerr << #x << " = " << x << endl;

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;

int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};
int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};
bool ok(ll mid, ll k, ll sum)
{
    if ((k - sum) / 2 >= mid)
        return true;
    else
        return false;
}

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> fre(21);
    ll val = n;
    for (int i = 20; i >= 0; i--)
    {
        ll po = powmod(3, i);
        if (po <= val)
        {
            fre[i] = val / po;
            val -= fre[i] * po;
        }
    }
    ll sum = accumulate(all(fre), 0LL);
    if (sum > k)
    {
        cout << -1 << endl;
        return;
    }
    for (int i = 20; i > 0; i--)
    {
        ll lo = 0, hi = fre[i], mid;
        ll ans = 0;
        while (hi >= lo)
        {
            mid = lo + (hi - lo) / 2;

            if (ok(mid, k, sum))
            {
                ans = mid;
                lo = mid + 1;
            }
            else
                hi = mid - 1;
        }
        fre[i] -= ans;
        sum += 2 * ans;
        fre[i - 1] += ans * 3LL;
    }
    ll cost = 0;
    for (int i = 0; i <= 20; i++)
    {
        ll value = powmod(3, i);
        cost += fre[i] * (value * 3 + i * value / 3LL);
    }
    cout << cost << endl;
}
signed main()
{
    fastio int ttt = 1;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}