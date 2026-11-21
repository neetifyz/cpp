#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int N = 0, M = 0, pos = 0, ans = 0;
    cin >> N >> M;
    vector<int> limits(100);
	for (int i = 0; i < N; i++) {
        int seg, limit;
        cin >> seg >> limit;
        for (int j = 0; j < seg; j++) {
            limits[pos++] = limit;
        }
    }
    pos = 0;
    for (int i = 0; i < M; i++) {
        int seg, speed;
        cin >> seg >> speed;
        for (int j = 0; j < seg; j++) {
            if (speed > limits[pos]) {
                ans = max(ans, speed - limits[pos]);
            }
            pos++;
        }
    }
    cout << ans;
}