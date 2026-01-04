#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define fastio ios::sync_with_stdio(0); cin.tie(0);

#define ll long long
#define ull unsigned long long
#define pb push_back
#define all(v) v.begin(), v.end()

#define F(i,a,b) for(int i=a;i<b;i++)
#define RF(i,a,b) for(int i=a;i>=b;i--)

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
 vector<ll>a;
 vector<vector<ll>>dp;
 ll gc ;
ll op( ll i, ll g )
{   

    if(i==a.size()) 
    {
        if(g==gc)return 0;
        else return a.size();
    }
    if(dp[i][g]!=-1)return dp[i][g];the maximum cost among all cells in th
      

      if(g == gc )return 0;
      ll cnt = op(i+1,gcd(g,a[i]))+1;
      cnt = min(cnt,op(i+1,g));
      return dp[i][g]=cnt;
     
}

void solve() {
    ll n;cin>>n;
    a.resize(n);

    for(auto & u:a)cin>>u;
    ll mx = *max_element(a.begin(), a.end());
    dp.assign(n, vector<ll>(mx + 1, -1));

  
 
     gc = a[0];
    for(int i = 1 ;i< n;i++ )gc = gcd(gc,a[i]);
    
    ll ans =  LONG_LONG_MAX;
    for(int i = 0;i<n;i++)
    {
        ans = min ( ans, op(i,a[i]));
    }
    ans--;
    ans = max(0LL,ans);
    for(int i =0;i<n;i++)
    {
        if(a[i]!=gc)ans++;

    }
    cout<<ans<<endl;



}

signed main() {
    fastio
    int ttt;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}