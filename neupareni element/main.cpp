#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
        cin >> v[i];
    sort(begin(v), end(v));
    for(int i = n-1; i > -1; i--)
    {
        if(i != n-1)
        {
            if(v[i] != v[i+1] && v[i] != v[i-1])
                cout << v[i];
        }
        else
        {
            if(v[i] != v[i-1])
                cout << v[i];
        }
    }
    return 0;
}
