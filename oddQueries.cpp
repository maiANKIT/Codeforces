#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define srt(v) sort(all(v))
#define rsrt(v) sort(rall(v))
#define cyes cout << "YES\n"
#define cno cout << "NO\n"
#define debug(a)              \
    do                        \
    {                         \
        for (auto &x : a)     \
            cerr << x << " "; \
        cerr << "\n";         \
    } while (0)

void solve()
{
    int n, q;
    cin >> n >> q;

    vector<int> nums(n + 1, 0);

    for(int i = 1; i<=n; i++){

        int x;
        cin>>x;

        nums[i] = nums[i - 1] + x;

    }

    while (q--)
    {

        int l, r, k;
        cin >> l >> r >> k;

        int sumF = nums[l - 1];
        int sumE = nums[n] - nums[r];

        int x = (r - l + 1)*k + sumF + sumE;

        if (x % 2 != 0)
            cyes;
        else
            cno;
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