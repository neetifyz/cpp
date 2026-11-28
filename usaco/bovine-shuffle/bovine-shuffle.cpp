#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int N = 0;
    cin >> N;
    vector<int> shuffled(N + 1);
    vector<int> id(N + 1);
    for (int i = 1; i <= N; i++) {
        int cur;
        cin >> cur;
        shuffled[i] = cur;
    }
    for (int i = 1; i <= N; i++) {
        int cur;
        cin >> cur;
        id[i] = cur;
    }
    for (int i = 1; i <= 3; i++) {
        vector<int> past(N + 1);
        for (int j = 1; j <= N; j++) {
            past[j] = id[shuffled[j]];
        }
        id = past;
    }
    for (int i = 1; i <= N; i++) {
        cout << id[i] << "\n";
    }
}
