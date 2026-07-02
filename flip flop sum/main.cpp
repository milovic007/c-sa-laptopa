#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, a[10100], b = 0, bmj, bj;
        cin >> n;
        for(int i = 0; i < n; i++)
            cin >> a[i];
        for(int i = 0; i < n-1; i++)
        {
            if(a[i] == -1 && a[i+1] == -1)
                b = 1;
        }
        bj = count(a, a + n, 1);
        bmj = count(a, a + n, -1);
        if(b == 1)
            cout << bj - bmj + 4 << endl;
        else
        {
            if(bmj > 0)
                cout << bj - bmj << endl;
            else
                cout << bj - 4 << endl;
        }

    }
    return 0;
}
