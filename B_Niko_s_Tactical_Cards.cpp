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
vector<ll> a, b;

map<pair<ll,ll>,ll>dp;
ll rec(ll i, ll maxi)
{
    if (i >= a.size())
        return maxi;
    if (dp.count({i,maxi}))return dp[{i,maxi}];
       
    ll op1 = rec(i + 1, maxi - a[i]);
    ll op2 = rec(i + 1, b[i] - maxi);
    return dp[{i,maxi}] = max(op1, op2);/*  */
}

void solve()
{
   // dp.clear();
    ll n;
    cin >> n;
    a.resize(n);
    b.resize(n);
  

    for (auto &u : a)
        cin >> u;
    for (auto &u : b)
        cin >> u;
    // cout << rec(0, 0) << endl;
    ll mini = 0 , maxi = 0 ;
    for(int i = 0;i<n;i++)
    {
        ll _maxi = max(b[i]-mini,maxi - a[i]);
       ll  _mini = min(b[i]-maxi,mini - a[i]);
     maxi = _maxi;
     mini = _mini;
    }
    cout<<maxi<<endl;
}

signed main()
{
    fastio int ttt = 1;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}