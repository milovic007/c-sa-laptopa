#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, br=0, b= 0;
    cin >> n;
    vector <int> vx;
    vector <int> vy;
    for(int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        vx.push_back(x);
        vy.push_back(y);
    }
    for(int i = 0; i < n; i++)
    {
        br == 0;
        for(int j = i+1; j < n; j++)
        {
            if(vy[i] >= vy[j])
                br++;
        }
        if(br == 0)
            b++;
    }
    cout << b;
    return 0;
}
