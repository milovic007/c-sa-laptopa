#include <iostream>

using namespace std;

int main()
{
    int a, b, c, p;
    cin >> a >> b >> c;
    p = a * b;
    for(int i = 0; i < c+1; i++)
    {
        if((a+i) * (b+(c-i)) > p)
            p = (a+i) * (b+(c-i));
    }
    cout << p;
    return 0;
}
