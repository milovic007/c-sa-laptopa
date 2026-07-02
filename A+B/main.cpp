#include <iostream>
#include <list>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int niz[n];
    for(int i=0; i < n; i++)
    {
        int a, b, x;
        char c;
        cin >> a >> c >> b;
        x = a + b;
        niz[i] = x;
    }
    for(int i = 0; i < n; i++)
        cout << niz[i] << "\n";
    return 0;
}
