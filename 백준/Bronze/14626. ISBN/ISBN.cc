
#include <bits/stdc++.h>

using namespace std;

int main()
{
    cin.tie(0);
    ios_base::sync_with_stdio(0);

    string s;
    cin>>s;

    int check = s.back() - '0';

    int others_sum = 0;
    bool mul3 = false;
    for(int i = 0; i < 12; ++i)
    {
        if(s[i] == '*')
        {
            if(i % 2 == 1)
            {
                mul3 = true;
            }
            continue;
        }

        if(i % 2 == 1)
        {
            others_sum += 3 * (s[i] - '0');
        }
        else
        {
            others_sum += s[i] - '0';
        }
            
    }

    others_sum %= 10;

    int res = 20 - check - others_sum;
    res %= 10;

    if(mul3) 
    {
        while(res % 3 != 0)
        {
            res += 10;
        }
        res /= 3;
    }
    cout<<res;
}