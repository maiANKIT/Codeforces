#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define srt(v) sort(all(v))
#define rsrt(v) sort(rall(v))
#define cyes cout << "YES\n"
#define cno cout << "NO\n"
#define inp(a) do { for (auto &x : a) cin >> x; } while (0)
#define print(a) do { for (auto &x : a) cout << x << " "; cout << "\n"; } while (0)
#define debug(a) do { for (auto &x : a) cerr << x << " "; cerr << "\n"; } while (0)

void solve()
{
    int a, b;
    cin>>a>>b;

    if(a == b) cout<<0<<" "<<0<<endl;
    else{

        int x = abs(a - b);
        int y = a%x;
        cout<<abs(a-b)<<" "<<min(y, x - y)<<endl;     
        
    }


}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}