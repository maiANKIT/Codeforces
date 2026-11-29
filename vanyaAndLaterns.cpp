#include <bits/stdc++.h>

using namespace std;

int main()
{

    int n, l;
    cin >> n >> l;

    vector<long long> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    sort(nums.begin(), nums.end());

    long long maxi = 0;

    for (int i = 0; i < n - 1; i++)
    {

        maxi = max(maxi, nums[i + 1] - nums[i]);
    }

    long double x = (long double)nums[0], y = (long double)maxi / 2, z = (long double)(l - nums[n - 1]);

    cout << fixed << setprecision(10) << max({x, y, z});

    return 0;
}