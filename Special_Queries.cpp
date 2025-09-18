#include <bits/stdc++.h>
using namespace std;

int main()
{
    int Q;
    cin >> Q;

    list<string> ticketLine;

    while (Q--)
    {
        int command;
        cin >> command;

        if (command == 0)
        {
            string name;
            cin >> name;

            ticketLine.push_back(name);
        }
        else if (command == 1)
        {
            if (!ticketLine.empty())
            {
                cout << ticketLine.front() << endl;
                ticketLine.pop_front();
            }
            else
            {
                cout << "Invalid" << endl;
            }
        }
    }

    return 0;
}
