#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, k, m1 = 0;
        cin >> n >> k;
        for(int i = 0; i <= n/2; i++){
            float x = (float)i/k;
            //cout << x << "PRE ZAOKRUZIVANJA\n";
            x = ceil(x);
            //cout << x << "POSLE ZAOKRUZIVANJA\n";
            if(x > m1)
                m1 = x;
        }
        cout << m1*2 << endl;
    }
    return 0;
}
