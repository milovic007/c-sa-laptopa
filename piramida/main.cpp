#include <bits/stdc++.h>

using namespace std;

int v[100100][26];
int n, br=1;

int main(){
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < i+1; j++)
        {
            char c;
            cin >> c;

            v[i][c-'A']++;
        }
    }

    for(int i = 1; i < n; i++) {
        int diff = 0;
        for (int j = 0; j < 26; j++) {
            // za svako slovo
            int cnt1 = v[i-1][j];
            int cnt2 = v[i][j];

            diff += abs(cnt2 - cnt1);
        }
        // cout << i << " " << diff << endl;
        if (diff > 1) {
            break;
        }
        br++;
    }
    cout << br << endl;
    return 0;
}

/*
O(N*|A| + N^2)
*/
