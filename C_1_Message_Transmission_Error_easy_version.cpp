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
string s;
vector<ll> lps;
void lc()
{
    ll len = 0;
    ll indx = 1;
    ll n = s.size();
    while (indx < n)
    {
        while (s[indx] == s[len])
        {
            len++;
            lps[indx] = len;
            indx++;
        }

        if (len != 0)
            len = lps[len - 1];
        else
        {
            lps[indx] = len;
            indx++;
        }
    }
}

void solve()
{
    cin >> s;
    lps.resize(s.size());
    lc();
    if(lps.back()*2>s.size())
    {
         cout<<"YES"<<endl;
         for(int i = 0;i<lps.back();i++)
         {
            cout<<s[i];

         }
         cout<<endl;
    }
    else cout<<"NO"<<endl;
}

signed main()
{
    fastio int ttt = 1;
    // cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}