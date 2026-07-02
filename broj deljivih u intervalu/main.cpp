#include <iostream>

using namespace std;

int main()
{
    int a, b, k, br;
    cin >> a;
    cin >> b;
    cin >> k;
    for(int i = a; i < b + 1; i++)
    {
        if(i % k == 0)
            br++;
    }
    cout << br;
    return 0;
}
