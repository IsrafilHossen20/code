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
    ll n, h;
    cin >> n >> h;
    vector<vector<ll>> v(n,vector<ll>(3));
    for (int i = 0; i < n; i++)
    {
        cin >> v[i][0] >> v[i][1] >> v[i][2];
    }
    // sort(all(v));
    ll mini = h, maxi = h;
    ll pre = 0;
    for (int i = 0; i < n; i++)
    {
        ll t = v[i][0] - pre;
        pre  = v[i][0];
         mini-=t;
         maxi+=t;
         mini = max(mini,v[i][1]);
         maxi = min(maxi,v[i][2]);

         if(mini>maxi)
         {
            cout<<"No"<<endl;
            return;
         }
       
    }
    cout << "Yes" << endl;
}

signed main()
{
    fastio int ttt = 1;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}