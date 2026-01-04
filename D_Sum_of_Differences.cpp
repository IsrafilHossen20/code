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
ll mod  =  998244353;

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
    vector<ll>a(n),b(m);
    for(auto & u:a)cin>>u;
    for(auto & u:b)cin>>u;
    ll sum1 = 0 , sum2 = 0;
   for(int i = 0;i<n;i++)
   {
      sum1 = (sum1+a[i])%mod;
   }
   for(int i = 0 ;i<m;i++)
   {
    sum2 = (sum2+b[i])%mod;
   }
   sum1=(sum1*m)%mod;
   sum2= (sum2*n)%mod;

   cout<<((sum1-sum2+mod)%mod);


}

signed main() {
    fastio
    int ttt = 1;
   // cin >> ttt;
    while (ttt--) solve();
    return 0;
}