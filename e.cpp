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

void solve() {
    ll n; cin >> n;
    vector<ll> a(n);
    for (auto &u : a) cin >> u;

    ordered_set<ll> st,st2;
    for(int i=0;i<n;i++)
    {
        st.insert(a[i]);
    }
    
   
    vector<pair<ll,ll>>p;
    for (int i = 1; i < n; i++) {
       
        
        st.erase(a[i-1]);st2.insert(a[i-1]);



        auto first = st.begin();
        auto last = st.end();
        last--;
        if(*first ==1 and *last ==n-i)
        {
            cout<<"No"<<endl;
            return;
        }
        auto  up = st.upper_bound(a[i-1]);
        if(up ==st.end())
        {
            p.push_back({*st2.find_by_order(0),a[i-1]});
        }
        else

        p.push_back({a[i-1],*up});


        
    }

    cout << "Yes" << '\n';
    
    for(auto & [u,v]:p)cout<<u<<" "<<v<<endl;

    
}

signed main() {
    fastio
    int ttt;
    cin >> ttt;
    while (ttt--) solve();
    return 0;
}