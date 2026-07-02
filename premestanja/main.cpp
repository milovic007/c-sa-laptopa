#include <bits/stdc++.h>

using namespace std;

int n, m, k;
int d[300001];
set<int>s;

int main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    for (int i = 1; i <= 300000; i++)
        d[i] = i;


    cin >> n >> m >> k;

    while(m--) {
        int a, b;
        cin >> a >> b;

        swap(d[a], d[b]);

        if (abs(d[a] - a) > k) {
            // a je za mrstenje
            s.insert(a);
        }
        else {
            // it == s.end() -> ne postoji element
            // it != s.end() -> postoji negde u setu
            // *it -> pristup elementu

            auto it = s.find(a);
            if (it != s.end())
                s.erase(it); // <=> s.erase(a)
        }

        if (abs(d[b] - b) > k) {
            // b je za mrstenje
            s.insert(b);
        }
        else {
            auto it = s.find(b);
            if (it != s.end())
                s.erase(it);
        }

        // s.empty() boolean true/false // true je kada je set prazan
        // s.size() integer

        cout << 1 - s.empty() << endl;
    }
    return 0;
}

/*
O(M * logN)
8 5 3
4 6

1 2 3 6 5 4
*/
