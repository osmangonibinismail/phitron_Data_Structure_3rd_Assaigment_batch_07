#include <bits/stdc++.h>
using namespace std;

bool elimination(string &s)
{
    stack<char> finalResult;
    for (char c : s)
    {
        if (c == '1' && !finalResult.empty() && finalResult.top() == '0')
        {
            finalResult.pop();
        }
        else
        {
            finalResult.push(c);
        }
    }
    return finalResult.empty();
};

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        if (elimination(s))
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
