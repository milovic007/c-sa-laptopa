#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, niz[110];
        cin >> n;
        for(int i = 0; i < n; i++){
            cin >> niz[i];
        }
        for(int i = 0; i < n; i++){
            cout << n-niz[i]+1 << " ";
        }
        cout << endl;
    }
    return 0;
}
