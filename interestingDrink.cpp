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

int binarySearch(vector<int>& nums, int x)
{
    int e = nums.size();
    int s = 0;

    while(s < e){

        int m = s + (e - s)/2;

        if(nums[m] <= x){
            s = m + 1;
        }
        else{
            e = m;
        } 

    }

    return e;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 1;
    cin>>n;

    vector<int> nums(n);
    for(int i = 0; i<n; i++) cin>>nums[i];

    sort(nums.begin(), nums.end());

    int q;
    cin>>q;

    for(int i = 0; i<q; i++){

        int x = 0;
        cin>>x;

        int count = binarySearch(nums, x);

        cout<<count<<endl;

    }

    return 0;
}