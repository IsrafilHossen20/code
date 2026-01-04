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
    string s;
    cin >> s;
    ll ans = 0;
    ll cnt1 = 1, cnt2 = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (i != s.size() - 1 and s[i] == s[i + 1])
        {
            cnt1++;
        }
        else
        {
            //cnt1++;
            ans += min(cnt1, cnt2);
            if (i != s.size() - 1 and s[i + 1] == s[i] + 1)
                cnt2 = cnt1;
            else
                cnt2 = 0;
            cnt1 = 1;
        }
    }
    cout << ans << endl;
}

signed main()
{
    fastio
    solve();
    return 0;
}