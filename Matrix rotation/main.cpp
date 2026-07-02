#include <bits/stdc++.h>

using namespace std;

int niz[2][2];

bool check() {
    if (niz[0][0] < niz[0][1] and niz[0][0] < niz[1][0] and
        niz[0][1] < niz[1][1] and niz[1][0] < niz[1][1]) {
            return true;
        }
    else {
        return false;
    }
}

void rotate_matrix() {
    swap(niz[0][0], niz[0][1]);
    swap(niz[0][0], niz[1][1]);
    swap(niz[0][0], niz[1][0]);
}

void solve() {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> niz[i][j];
        }
    }

    bool q = false;
    for (int i = 0; i < 4; i++) {
        if (check()) {
            cout << "Yes\n";

            q = true;
            break;
        }
        rotate_matrix();
    }

    if (!q)
        cout << "No\n";
}

int main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

    int t;
    cin >> t;

    while(t--) {
        solve();

    }
    return 0;
}
