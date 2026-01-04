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
vector<vector<ll>> adj;
vector<bool> vis;
void dfs(ll st)
{
    if (vis[st])
        return;
    vis[st] = true;
    for (auto &u : adj[st])
    {
        if (!vis[u])
        {

            dfs(u);
        }
    }
}

void solve()
{

    ll n, m;
    cin >> n >> m;
    adj.assign(n + 1, {});

    vis.assign(n + 1, false);

    while (m--)
    {
        ll x, y;
        cin >> x >> y;
        adj[y].push_back(x);
    }
    ll q;
    cin >> q;
    while (q--)
    {
        ll type;
        cin >> type;
        ll val;
        cin >> val;
        if (type == 1)
        {
            dfs(val);
        }
        else
        {
            if (vis[val])
            {
                cout << "Yes" << endl;
            }
            else
                cout << "No" << endl;
        }
    }
}

signed main()
{
    fastio int ttt = 1;
    //  cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}