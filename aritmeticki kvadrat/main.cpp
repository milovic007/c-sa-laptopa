#include <iostream>

using namespace std;

int main()
{
    int n, i, zk = 0, zv = 0, pk = 0, pv = 0;
    cin >> n;
    cin >> i;
    pk = i;
    pv = n * i;
    for(int j = 0; j < n; j++)
    {
        zk = zk + (pk + j * n);
        zv = zv + (pv + j);
    }
    cout << zv << "\n";
    cout << zk;
    return 0;
}
