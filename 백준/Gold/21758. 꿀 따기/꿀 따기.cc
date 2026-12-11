
#include <bits/stdc++.h>

using namespace std;

int main()
{
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    int n;
    cin>>n;

    vector<int> field(n);
    vector<int> sum(n+1, 0);
    for(int i = 0; i < n; ++i)
    {
        cin>>field[i];
        sum[i+1] = sum[i] + field[i];
    }

    int ans = 0;
    for (int i = 1; i <= n - 2; i++) 
    {
        ans = max(ans, (sum[n] - field[0] - field[i]) + (sum[n] - sum[i + 1]));
        ans = max(ans, (sum[n] - field[n - 1] - field[i]) + sum[i]);
        ans = max(ans, sum[n] - field[0] - field[n - 1] + field[i]);
    }
    cout << ans;
}