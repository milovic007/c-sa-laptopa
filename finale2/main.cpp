#include <iostream>

using namespace std;

int main()
{
    long long int n, m, r;
    cin >> n >> m;
    if(n == 1)
        cout << m;
    else if(m == 1)
        cout << n;
    else
    {
       r = m + n - 2 + m * n / 2;
        cout << r;
    }
    return 0;
}
