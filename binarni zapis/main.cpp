#include <iostream>

using namespace std;

int main()
{
    unsigned int n;
    int niz[32], x = 31;
    cin >> n;
    for(int i = 0; i < 32; i++)
    {
        int o;
        o = n % 2;
        niz[i] = o;
        n = n / 2;
    }
    for(int i = 0; i < 32; i++)
        {
        cout << niz[x];
        x-=1;
        }
    return 0;
}
