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
    ll bit = __builtin_popcountll(n);
    if (bit == 1)
    {
        cout << 1 << endl;
        cout << n << endl;
        return;
    }
    cout<<bit+1<<endl;
    vector<ll>ans(bit+1);
    for(int i = 0;i<bit+1;i++)
    {
        ll val = 0;
         ll cnt = 0;
        for(int j = 0;j<64;j++)
        {
            if(cnt!=i and n&(1ll<<j)) val+=(1LL<<j);
             if(n&(1LL<<j))
             {
                cnt++;
             }
        }
        ans[i] = val;

    }
    sort(all(ans));
    for(auto & u:ans)cout<<u<<" ";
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