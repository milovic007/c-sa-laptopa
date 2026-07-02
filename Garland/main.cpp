#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        int c1=0, c2=0, c3=0, c4=0;
        cin >> s;
        for(int i = 0; i < 4; i++)
        {
            if(s[0] == s[i])
                c1++;
            if(s[1] == s[i])
                c2++;
            if(s[2] == s[i])
                c3++;
            if(s[3] == s[i])
                c4++;
        }
        //cout << c1 << endl << c2 << endl << c3 << endl << c4 << endl;
        if(c1 == 4)
            cout << "-1" << endl;
        else if(c1 == 1 && c2 == 1 && c3 == 1 && c4 == 1)
            cout << "4" << endl;
        else if(c1 == 3 || c2 == 3)
            cout << "6" << endl;
        else if(c1 == 2 || c2 == 2 || c3 == 2 || c4 == 2)
            cout << "4" << endl;

    }
    return 0;
}
