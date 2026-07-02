#include <iostream>

using namespace std;

int main()
{
    int t, b = 0;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int p, d, t, s = 0 ;
        cin >> p >> d >> t;
        s = p + d + t;
        if(s > 1)
            b++;
    }
    cout << b;

    return 0;
}
