#include <bits/stdc++.h>
using namespace std;

#define fastio               \
    ios::sync_with_stdio(0); \
    cin.tie(0);

#define ll long long
#define ull unsigned long long
#define pb push_back
#define all(v) v.begin(), v.end()

#define F(i, a, b) for (int i = a; i < b; i++)
#define RF(i, a, b) for (int i = a; i >= b; i--)

const int MOD = 1e9 + 7;
const int INF = 1e9;

#define debug(x) cerr << #x << " = " << x << endl;

int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
int dx8[8] = {1, 1, 0, -1, -1, -1, 0, 1};
int dy8[8] = {0, 1, 1, 1, 0, -1, -1, -1};

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll cnt = 0;
    for (auto &u : a)
    {
        cin >> u;
        if (u == -1)
            cnt++;
    }
 
    if (a[n - 1] != -1 and a[0] != -1)
    {
        ll sum = 0;
        for (int i = 0; i < n - 1; i++)
        {
            sum += a[i + 1] - a[i];
        }
        cout << abs(sum) << endl;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == -1)
                cout << 0 << " ";
            else
                cout << a[i] << " ";
        }
        cout << endl;
        return;
    }
    if (a[n - 1] == -1)
    {

        for (int i = 0; i < n; i++)
        {
            if (a[i] == -1)
                a[i] = 0;
        }

        ll sum = 0;
        for (int i = 0; i < n - 1; i++)
        {
            sum += a[i + 1] - a[i];
        }
        cout<<0<<endl;

         a[n-1] = abs(sum);

        for (int i = 0; i < n; i++)
        {

            cout << a[i] << " ";
        }
        cout << endl;
        return;
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i] == -1)
            a[i] = 0;
    }

    ll sum = 0;
    for (int i = 0; i < n - 1; i++)
    {
        sum += a[i + 1] - a[i];
    }

    
   cout<<0<<endl;
   a[0] = sum;
    for (int i = 0; i < n; i++)
    {

        cout << a[i] << " ";
    }
    cout << endl;
    return;
}

signed main()
{
    fastio int ttt;
    cin >> ttt;
    while (ttt--)
        solve();
    return 0;
}