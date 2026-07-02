#include <iostream>

using namespace std;

int main()
{
    int n, k, l, d;
    cin >> n;
    cin >> k;
    for(int i = 0; i < n+1; i++)
    {
        if(i % k == 0)
            l = i;
    }
    d = n;
    while(true)
    {
        if(d % k == 0)
            break;
        else
            d++;
    }
    cout << l << "\n" << d;
    return 0;
}
