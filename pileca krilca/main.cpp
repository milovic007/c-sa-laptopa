#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    float k, c, a, mc;
    cin >> n;
    float niz[n];
    for (int i = 0; i < n; i++)
    {
        cin >> k >> c;
        mc = float(float(float(c)-0.5) / float(k));
        niz[i] = float(mc);
    }
    int x = sizeof(niz) / sizeof(niz[0]);
    cout << *max_element(niz, niz + x);
    return 0;
}
