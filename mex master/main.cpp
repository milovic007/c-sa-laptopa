#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int t;
    while(t--)
    {

        int n, b;
        cin >> n;
        b = n % 2;
        multiset<int> ms;
        for(int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            ms.insert(x);
        }
        int cnt0, cnt1;
        cnt0 = count(ms.begin(), ms.end(), 0);
        cnt1 = count(ms.begin(), ms.end(), 1);
        cout << cnt0 << endl;
        if(cnt0 <= n/2 && b == 0)
            cout << 0 << endl;
        else if(cnt0 <= n/2+1 && b!= 0)
            cout << 0 << endl;
        else if(n - cnt0 - cnt1 > 0 || cnt1 == 0)
            cout << 1 << endl;
        else
            cout << 2 << endl;

    }
    return 0;
}
