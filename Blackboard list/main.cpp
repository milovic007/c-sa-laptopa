#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, neg = 0;
        int v[110];
        cin >> n;
        for(int i = 0; i < n; i++){
            cin >> v[i];
        }
        int nm = v[0];
        int nv = v[0];
        for(int i = 1; i < n; i++){
            if(v[i] < nm)
                nm = v[i];
            if(v[i] > nv)
                nv = v[i];
        }
        if(nm < 0)
            cout << nm << endl;
        else
            cout << nv << endl;
    }
    return 0;
}
