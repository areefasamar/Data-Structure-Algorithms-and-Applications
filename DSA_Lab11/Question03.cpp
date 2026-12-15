// Areefa Samar - CT-25062
// Question 03 (Lab 11)

#include <iostream>
#include <string>
#include <queue>
using namespace std;

int main()
{
    string s;
    cout << "Enter string: ";
    getline(cin, s);

    priority_queue<pair<int, char> > pq;

    for(int i = 0; i < (int)s.length(); i++)
    {
        bool seenBefore = false;
        for(int j = 0; j < i; j++)
        {
            if(s[j] == s[i])
            {
                seenBefore = true;
                break;
            }
        }
        if(seenBefore) continue;

        int count = 0;
        for(int j = 0; j < (int)s.length(); j++)
        {
            if(s[j] == s[i]) count++;
        }

        pq.push(make_pair(count, s[i]));
    }

    string result = "";
    while(!pq.empty())
    {
        int count = pq.top().first;
        char ch = pq.top().second;
        pq.pop();

        for(int i = 0; i < count; i++)
            result += ch;
    }

    cout << "Sorted String: " << result << endl;
    return 0;
}
