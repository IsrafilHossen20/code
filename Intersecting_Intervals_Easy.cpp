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
    ll n;cin>>n;
    vector<ll>a(n),b(n);
    for(auto & u:a)cin>>u;
    for(auto & u:b)cin>>u;

    vector<ll>prea(n+1),preb(n+1);
    for(int i=1;i<=n;i++)
    {
        prea[i] = prea[i-1]+a[i-1];
        preb[i] = preb[i-1] + b[i-1];
    }
    vector<ll>sufmxa(n+1),premina(n+1),sufmxb(n+1),preminb(n+1);
    ll minia = 0, minib = 0; 

    for(int i = 1;i<=n;i++)
    {
            minia = min(prea[i],minia);
            premina[i]  = minia;
            minib = min(minib,preb[i]);
            preminb[i] = minib;
    }
    ll mxa = prea[n], mxb = preb[n];
    for(int i = n;i>0;i--)
    {
         mxa = max(mxa,prea[i]);
         sufmxa[i]= mxa;
         mxb = max(mxb,preb[i]);
         sufmxb[i] = mxb;
    }

    ll ans = LONG_LONG_MIN;
    for(int i = 0;i<n;i++)
    {
    
            ans = max(ans,sufmxa[i+1]-premina[i] + sufmxb[i+1] - preminb[i]);
        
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