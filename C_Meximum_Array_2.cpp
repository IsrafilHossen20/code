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
#define pb push_back
#define all(v) v.begin(), v.end()

#define F(i, a, b) for (int i = a; i < b; i++)
#define RF(i, a, b) for (int i = a; i >= b; i--)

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
    ll n, k, q;
    cin >> n >> k >> q;
    vector<ll> a(n, -1);
    vector<vector<ll>> v(q, vector<ll>(3));
    for (int i = 0; i < q; i++)
    {
        cin >> v[i][0] >> v[i][1] >> v[i][2];
    }
    vector<vector<ll>> ans;
    ans = v;
    for (int i = 0; i < q; i++)
    {
        if (v[i][0] == 1)
            for (int j = 0; j < q; j++)
            {
                if (v[j][0] == 2)
                {
                    if (v[i][1] >= v[j][1] and v[j][2] >= v[i][1])
                    {
                        v[i][1] = v[j][2] + 1;
                    }
                    if (v[i][2] >= v[j][1] and v[i][2] <= v[j][2])
                        v[i][2] = v[j][1] - 1;
                }
            }
    }

    for (int i = 0; i < q; i++)
    {
        ll c = v[i][0], l = v[i][1]-1, r = v[i][2]-1;

        if (c == 1)
        {

            for (int j = l; j <= r; j++)
            {
                a[j] = k;
            }
            for (int j = ans[i][1] - 1; j < ans[i][2]; j++)
            {
                if (a[j] == -1)
                    a[j] = k + 1;
            }
        }
    }
    ll mex = 0;
    for (int i = 0; i < q; i++)
    {
        ll c = v[i][0], l = v[i][1]-1, r = v[i][2]-1;
        if (c == 2)
        {
            for(int j = l;j<=r;j++)
            {
                if(a[j]!=-1)continue;

                a[j]=mex%k;
                mex++;
            }

        }
           
               
    }
    for (int i = 0; i < n; i++)
        if (a[i] == -1)
            a[i] = k + 1;
    for (auto &u : a)
        cout << u << " ";
    cout << endl;
}

signed main()
{
    fastio int ttt;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}