#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcdll(ll a, ll b)
{
    return(b == 0 ? a : gcdll(b, a % b));
}

int main(){
    int a, b, g;
    cin >> a >> b;
    
    {
        int m = a, n = b;
        while(n){
            int rem = m % n;
            m = n;
            n = rem;
        }
        g = m;
    }

    cout << g << ' ' << gcdll(a, b) << endl;
}