#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    vector<int> dot_count;
    int dot = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '.')
        {
            dot++;
        }

        else
        {
            if (dot > 0)
            {
                dot_count.push_back(dot);
                dot = 0;
            }
        }
    }
    if (dot > 0)
    {
        dot_count.push_back(dot);
    }

    for (int val : dot_count)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

/*
input : .$..#...*.
*/