#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    int b, r;
    cin >> s;
    b = count(s.begin(), s.end(), '1');
    r = b * (b+1) / 2 - b;
    cout << r;
    return 0;
}
