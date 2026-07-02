#include <iostream>

using namespace std;

int main()
{
    int n, r;
    cin >> n;
    r = n*(n+1)/2;
    for(int i = 0; i < n; i++)
    {
        int c;
        cin >> c;
        r = r - c;
    }
    cout << r;
    return 0;
}
