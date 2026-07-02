#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long int s, k, a, b, j=0, br=0;
    cin >> a >> b >> s >> k;
    vector<int> v;
    for(int i = a; i < b+1; i++)
    {
        int x = i, sum=0;
        while(x > 0)
        {
            int c;
            c = x % 10;
            x = x / 10;
            sum += c;
        }
        if(sum == s)
        {
            v.push_back(i);
            j++;
        }
    }
    for(int i = 0; i < j; i++)
    {
        for(int q = i; q < j; q++)
        {
            int g;
            g = v[i] * v[q];
            //cout << v[i] << " " << v[q] << endl;
            if(g % k == 0)
                br++;
        }
    }
    cout << br;
    return 0;
}
