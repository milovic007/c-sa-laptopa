#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long int n, s = 0, q, bd= 0;
    vector<long long int> a;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a.push_back(x);
    }
    for(int i = 0; i < n; i++)
        s = s + a[i];
    cin >> q;
    for(int i = 0; i < q; i++)
    {
        int b;
        cin >> b;
        if(b == 2)
            bd++;
        else
        {
            long long int l, r, x;
            cin >> l >> r >> x;
            if(x >= 0)
                s = s + (abs(r-l) + 1) * x;
        }
    }
    //cout << s;
    cout << s * bd;
    return 0;
}
