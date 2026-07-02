#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s1, s2;
        int d1, d2, v1, v2;
        cin >> s1 >> s2;
        d1 = s1.length();
        d2 = s2.length();
        if(s1[d1-1] == "L")
            v1 = 1;
        else if(s1[d1-1] == "M")
            v1 = 0;
        else
            v1 = -1;
        if(d1 != 1)
            v1 = v1 * (d1-1);
        if(s1[d2-1] == "L")
            v2 = 1;
        else if(s2[d2-1] == "M")
            v2 = 0;
        else
            v2 = -1;
        if(d2 != 1)
            v2 = v2 * (d2-1);
        if(v1 == v2)
            cout << "=";
        else if(v1 > v2)
            cout << ">";
        else
            cout << "<";

    }
    return 0;
}
