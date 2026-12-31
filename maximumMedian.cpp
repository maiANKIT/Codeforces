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

    int n, k;
    cin>>n>>k;

    vector<int> nums(n);
    for(int &i: nums) cin>>i;

    sort(nums.begin(), nums.end());

    int count = 0;

    if(nums[(n)  /2] == nums[n - 1]){

        int x = n - (n + 1)/2 + 1;
        cout<<nums[(n + 1)/2] + k / x;

    }   
    
    return 0;
}