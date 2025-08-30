#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;

    
    while(t--)
    {
        string s;
        cin>>s;

        string target = "seemanto";

        int j = 0;
        bool psbl = false;

        for(int i = 0;i<s.size();i++)
        {
            if(s[i] == target[j])
            {
                j++;
            }

            if(j == target.size())
            {
                psbl = true;
                break;
            }
        }
        cout<<(psbl?"YES\n":"NO\n");
    }
    return 0;
}

/*
    learning : ekti string theke kuno ekta pattern create psbl ki na
        step : 
            1. je pattern create korbo seta ekta string a store kora ba input neya
            2. int j = 0 
            3. bool psbl = false
            4. target[j] == s[i] -> j++
            5. j == target.size()
                psbl -> yes
*/