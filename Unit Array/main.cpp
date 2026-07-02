#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, a[110], s = 0, p = 1;
        cin >> n;
        for(int i = 0; i < n; i++){
            cin >> a[i];
            s = s + a[i];
            p = p*a[i];
        }
        if(s >= 0 && p == 1)
            cout << "0\n";
        else if(s >= 0 && p == -1){
            cout << "1\n";
        }
        else if(s < 0 && p == 1){
            int b = 0;
            while(s < 0){
                s = s + 4;
                b = b + 2;
            }
            cout << b << endl;
        }
        else{
            int b = 1;
            s = s + 2;
            p = 1;
            while(s < 0){
                s = s + 4;
                b = b + 2;
            }
            cout << b << endl;
        }
    }
    return 0;
}
