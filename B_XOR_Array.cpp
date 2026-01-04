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
    ll n,l,r;cin>>n>>l>>r;
   

   
    vector<ll>a(n+1);
    for(int i = 1;i<=n;i++)
    {
       
        a[i] = i;

    }
    a[l-1] = l-1, a[r] = l-1;
    vector<ll>ans(n+1);
    for(int i = 1;i<=n;i++)
    {
        ans[i] = a[i]^a[i-1];
    }
    for(int i = 1;i<=n;i++)
    {
        cout<<ans[i]<<" ";
    }cout<<endl;

}

signed main() {
    fastio
    int ttt = 1;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}