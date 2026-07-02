#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, bp=0;
    cin >> n;
    int niz[n], niz1[n], bk = n;
    for(int i = 0; i < n; i++)
    {
        cin >> niz[i];
    }
    for(int i = 0; i < n; i++)
    {
        //cout << niz[i] << "\n";
        if(niz[i] % 2 == 0)
        {
            niz1[bp] = niz[i];
            bp+=1;
        }
        else
        {
            niz1[bk-1] = niz[i];
            bk-=1;
        }
    }
    for(int i = 0; i < n; i++)
        cout << niz1[i] << " ";
    return 0;
}
