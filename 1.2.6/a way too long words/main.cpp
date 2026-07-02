#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        string s;
        int l;
        cin >> s;
        l = s.length();
        if(l > 10)
            cout << s[0] << l-2 << s[l-1] << "\n";
        else
            cout << s << "\n";
    }
    return 0;
}
