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
    ll n,k;cin>>n>>k;
    vector<ll>q(n),r(n);
    for(auto & u:q)cin>>u;
    for(auto & u:r)cin>>u;
    sort(all(r));
    reverse(all(r));

    sort(all(q));
    ll ans  =0;
    ll indx = 0;
    for(int i=0;i<n;i++)
    {
        ll y  = (k-r[i])/q[indx];

        if( y>r[i])
        {
            ans++;
            indx++;
        }
    }
    cout<<ans<<endl;


}

signed main() {
    fastio
    int ttt = 1;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}