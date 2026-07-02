#include <bits/stdc++.h>

using namespace std;

int main()
{
    int b, d;
    string s;
    vector<string> v;
    cin >> s;
    d = s.length();
    b = d / 2 + 1;
    for(int i = 0; i < d; i = i + 2)
    {
        string x;
        x = s[i];
        v.push_back(x);
        //cout << x << "\n";
    }
    sort(v.begin(), v.end());
    //for(int i = 0; i < b; i++)
        //cout << v[i];
    int x = 0;
    for(int i = 0; i < d; i++)
    {
        if(i % 2 == 0)
        {
            cout << v[x];
            x++;
        }
        else
            cout << "+";
    }
    return 0;
}
