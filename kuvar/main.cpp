#include <iostream>

using namespace std;

int main()
{
    int n, x, y, z, nizx[100100], nizy[100100], nizz[100100], a, br = 0, d;
    cin >> n;
    for(int i = 1; i < n+1; i++)
    {
        cin >> x;
        nizx[i] = x;
    }
    for(int i = 1; i < n+1; i++)
    {
        cin >> y;
        nizy[i] = y;
    }
    for(int i = 1; i < n+1; i++)
    {
        cin >> z;
        nizz[i] = z;
    }
    for(int i = 1; i < n+1; i++)
    {
        int b = 1;
        a = nizx[i];
        r = count(nizy, nizy + n, a);
        b = b * r;
        auto itr = find(nizy, nizy + n, );
        d = distance(nizy, itr);
        r1 = count(nizz, nizz + n, d);
        b = b * r1;
        br = br + b
        /*for(int j = 1; j < n+1; j++)
            if(nizy[j] == a)
        {
            for(int k = 1; k < n+1; k++)
                if(j == nizz[k])
                    br++;
        }
    }
    cout << br;
    return 0;
}
