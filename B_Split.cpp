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
    vector<ll>a(2*n);
    for(auto & u:a)cin>>u;
    map<ll,ll>mp;
    for(int i=0;i<2*n;i++)mp[a[i]]++;
    ll sum = 0;
    ll cnt = 0;
    ll cnt1 = 0;

    for(auto & [u,v]:mp)
    {
       
        
           if(v&1)
           {
            sum+=1;
            cnt1++;
           }
           else 
           {
             if((v/2)%2)sum+=2;
             else 
               cnt++;
           }
        

    }
    if(cnt&1 and cnt1==0 )cnt--;
    sum+=cnt*2;
   // if(n&1 and (mp.size()%2==0))sum-=2;
    //if(cnt&1)sum-=2;
    cout<<sum<<endl;
}

signed main() {
    fastio
    int ttt = 1;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}