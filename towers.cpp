#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define srt(v) sort(all(v))
#define rsrt(v) sort(rall(v))
#define cyes cout << "YES\n"
#define cno cout << "NO\n"
#define debug(a) do { for (auto &x : a) cerr << x << " "; cerr << "\n"; } while (0)

void solve()
{
    
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    
    unordered_map<int, int> mp;
    int maxi = 0;
    while (t--)
    {
        int a;
        cin>>a;
        mp[a]++;
        maxi = max(maxi, mp[a]);
    }

    cout<<maxi<<" "<<mp.size();

    return 0;
}