#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define fastio ios::sync_with_stdio(0); cin.tie(0);

#define ll long long
#define ull unsigned long long
#define all(v) v.rbegin(), v.rend()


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
    vector<pair<ll,ll>>p(n);
    for(int i = 0 ;i<n;i++)
    {
        cout<<"?"<<" "<<i+1<<" "<<n<<" ";
        for(int j  = 1 ;j<=n;j++)cout<<j<<" ";
        cout<<endl;
        cout.flush();
        ll len ;cin>>len;
        p[i] = {len, i+1};
    }

    sort(all(p));
    vector<ll>v;
    v.push_back(p[0].second);
    ll l = p[0].first;
    ll val = p[0].second;
    for(int i = 1;i<n;i++)
    {
       if(p[i].first!=l)
       {
              cout<<"?"<<" "<<val<<" "<<2<<" "<<p[i].second<<" "<<val<<endl;
              cout.flush();
              ll ans ;cin>>ans;
              if(ans==2)
              {
               v.push_back(p[i].second);
                l  = p[i].first;
                val = p[i].second;
              }
                
       }
    }
    cout<<"!"<<" "<<v.size()<<" ";
    for(auto & u:v)cout<<u<<" ";
    cout<<endl;

    cout.flush();

}

signed main() {
    fastio
    int ttt = 1;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}