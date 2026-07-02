#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, a[110], b[110], maxa, maxb;
        cin >> n;
        for(int i = 0; i < n; i++)
            cin >> a[i];
        for(int i = 0; i < n; i++)
            cin >> b[i];
        for(int i = 0; i < n; i++)
        {
            if(a[i] > b[i])
            {
                int x;
                x = a[i];
                a[i] = b[i];
                b[i] = x;
            }
        }
        maxa = *max_element(a, a+n);
        maxb = *max_element(b, b+n);
        if(a[n-1] == maxa && b[n-1] == maxb)
            cout << "YES\n";
        else
            cout << "NO\n";

    }
    return 0;
}
