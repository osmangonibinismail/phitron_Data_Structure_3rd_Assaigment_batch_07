#include <bits/stdc++.h>
using namespace std;

bool isItValid(string &s)
{
    int cnt01 = 0;
    int cnt10 = 0;
    for (char ch : s)
    {
        if (ch == '0')
        {
            if (cnt01 > 0)
            {
                cnt01--;
            }
            else
            {
                cnt10++;
            }
        }
        else
        {
            if (ch == '1')
            {
                if (cnt10 > 0)
                {
                    cnt10--;
                }
                else
                {
                    cnt01++;
                }
            }
        }
    }
    return cnt01 == 0 && cnt10 == 0;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        if (isItValid(s))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}
