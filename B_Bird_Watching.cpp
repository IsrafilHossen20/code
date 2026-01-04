#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define fastio ios::sync_with_stdio(0); cin.tie(0);

#define ll long long
#define ull unsigned long long
#define all(v) v.begin(), v.end()


const int MOD = 1e9+7;
const int INF = 1e9;

#define debug(x) cerr << #x << " = " << x << endl;

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

template <typename T>
using ordered_multiset = tree<pair<T,int>, null_type, less<pair<T,int>>, rb_tree_tag, tree_order_statistics_node_update>;

int dx[4] = {1,-1,0,0}, dy[4] = {0,0,1,-1};
int dx8[8] = {1,1,0,-1,-1,-1,0,1};
int dy8[8] = {0,1,1,1,0,-1,-1,-1};

void solve() {
    ll n,m;cin>>n>>m;
    vector<vector<ll>>v(m+1);
    ll tem = n;
    while(tem--)
    {
        ll a,b;cin>>a>>b;
        v[a].push_back(b);
        
    }

    for(int i = 1;i<=m;i++)
    {
        double sum  = accumulate(all(v[i]),0LL);
        double ans = sum/v[i].size();
        cout<<fixed<<setprecision(10)<<ans<<endl;
    }


}

signed main() {
    fastio
    int ttt = 1;
   // cin >> ttt;
    while (ttt--) solve();
    return 0;
}