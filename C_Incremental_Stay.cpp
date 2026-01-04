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
    ll n;
    cin >> n;
    vector<ll> a(2 * n);
    for (auto &u : a)
        cin >> u;
    ll sum1 = 0, sum2 = 0;
    sort(all(a));
    vector<ll> presum(2 * n), suffsum(2 * n);
    presum[0] = a[0];
    suffsum[2 * n - 1] = a[2 * n - 1];
    for (int i = 1; i < 2 * n; i++)
    {
        presum[i] = presum[i - 1] + a[i];
    }
    for (int i = 2 * n - 2; i >= 0; i--)
    {
        suffsum[i] = suffsum[i + 1] + a[i];
    }
    vector<ll> diff1(2 * n), diff2(2 * n);
    diff1[0] = a[0];
    for (int i = 1; i < 2 * n; i += 1)
    {
        if (i % 2 == 0)
            diff1[i] = diff1[i - 1] + a[i];
        else
            diff1[i] = diff1[i - 1];
    }
    diff2[1] = a[1];
    for (int i = 1; i < 2 * n; i += 1)
    {
        if (i & 1)
            diff2[i] = diff2[i - 1] + a[i];
        else
            diff2[i] = diff2[i - 1];
    }
    cout << abs(diff2[2*n - 1] - diff1[2*n - 1]) << " ";
    for (int i = 1; i < n; i++)
    {
        ll ans = abs( (diff2[2*n - i - 1]-diff2[i-1])- (diff1[2*n-1 -i]-diff1[i-1]));
        ans+=suffsum[2*n - i] - presum[i-1];
        cout<<ans<<" ";
    }
    cout<<endl;
}

signed main()
{
    fastio int ttt = 1;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}