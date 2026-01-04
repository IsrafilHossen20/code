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
    vector<ll>a(n),b(n);
    for(auto & u:a)cin>>u;
    for(auto & u:b)cin>>u;
    vector<ll>pre(n+1),premin(n+1),sufmax(n+1);
   

    for(int i = 1;i<n+1;i++)
    {
        pre[i]=pre[i-1]+a[i-1];
    }
    if(k%2 ==0)
    {
       
        ll mini = pre[0] , maxi = pre[1];
        for(int i = 1;i<n+1;i++)
        {
            maxi = max(maxi, pre[i]-mini);
            mini = min(mini,pre[i]);
        }
        cout<<maxi<<endl;
        return;
    }
     ll maxi = LONG_LONG_MIN;
     ll mini = 0 ;
     
     for(int i =1;i<n+1;i++)
     {
        mini = min(mini,pre[i]);
        premin[i]=mini;
     }
     for(int i=n;i>=1;i--)
     {
        maxi = max(maxi,pre[i]);
        sufmax[i]=maxi;
     }

     ll ans = LONG_LONG_MIN;
     for(int i=1;i<n+1;i++)
     {
        ans = max(ans, sufmax[i]-premin[i-1] + b[i-1]);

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