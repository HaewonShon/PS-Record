
#include <bits/stdc++.h>

using namespace std;

int main()
{
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    int n;
    cin>>n;

    unordered_map<string, int> m;

    string s;
    int count;

    for(int i = 0; i < n; ++i)
    {
        cin>>s>>count;
        m[s] += count;
    }

    for(auto p : m)
    {
        if(p.second == 5)
        {
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
}