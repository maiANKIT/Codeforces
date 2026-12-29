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

    int n, m;
    cin >> n >> m;

    int moves = (n + 1) / 2;

    while (moves <= n) {
        if (moves % m == 0) {
            cout << moves;
            return 0;
        }
        moves++;
    }

    cout << -1;
    return 0;
}