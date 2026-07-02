#include <iostream>

using namespace std;

void solve(){
    int n, a[110], b=0;
    cin >> n;
    for(int i = 0; i < n; i++)
        cin >> a[i];
    if(a[0] != 0)
        b=1;
    for(int i = 0; i < n-1; i++){
        if((a[i+1] != a[i] + 1) && a[i+1] != 0)
            b=1;
    }
    if(b)
        cout << "No\n";
    else
        cout << "Yes\n";
}

int main()
{
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
