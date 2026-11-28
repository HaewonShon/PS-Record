#include <bits/stdc++.h>

using namespace std;

int main()
{
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    int n;
    cin>>n;

    priority_queue<int, vector<int>, greater<int>> pq;

    for(int i = 0; i < n; ++i)
    {
        for(int j = 0; j < n; ++j)
        {
            int val;
            cin>>val;

            if(pq.size() < n)
            {
                pq.push(val);
            }
            else if(val >= pq.top())
            {
                pq.pop();
                pq.push(val);
            }                
        }
    }

    cout<<pq.top();
}