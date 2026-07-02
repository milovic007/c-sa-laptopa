#include <iostream>

using namespace std;

int main()
{
    int x, y, a, b, p = 1;
    cin >> x >> y >> a >> b;
    for(int i = y; i > x-1; i--)
    {
        int s = 0, n = i;
        while(n > 0)
        {
            s = s + n % 10;
            n = n / 10;
        }
        if(i == (s * a + b))
        {
            p = 0;
            cout << i;
            break;

        }
    }
    if(p)
        cout << -1;
    return 0;
}
