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

int binarySearch(vector<pair<int, int>> &nums, int a)
{
    
    int s = 0, e = nums.size() - 1;

    while(s <= e){

        int m = s + (e - s)/2;

        if(nums[m].first <= a && nums[m].second >= a) return m + 1;
        else if(nums[m].second < a){

            s = m + 1;

        }
        else if(nums[m].first > a){
            e = m - 1;
        }

    }

    return s;

}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<int> nums(n);
    for(int &i: nums) cin>>i;

    vector<pair<int, int>> x;

    x.push_back({1, nums[0]});

    int sum = nums[0];

    for(int i = 1; i<n; i++){

        x.push_back({sum + 1, sum + nums[i]});

        sum += nums[i];

    }

    int t;
    cin>>t;

    while(t--){

        int a;
        cin>>a;

        int ans = binarySearch(x, a);
        cout<<ans<<'\n';

    }
    
    return 0;
}