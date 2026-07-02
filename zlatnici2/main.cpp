#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n, q, s = 0;
    cin >> n;
    int v[n];
    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v[i] = x;
    }
    cin >> q;
    for(int i = 0; i < q; i++)
    {
        int x;
        cin >> x;
        for(int j = 0; j < n; j++)
            s = s + abs(v[j] - (x + j));
        cout << s << "\n";
        s = 0;
    }
    return 0;
}
