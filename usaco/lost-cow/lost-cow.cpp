#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("lostcow.in", "r", stdin);
    freopen("lostcow.out", "w", stdout);
    ios_base::sync_with_stdio(false);
	cin.tie(0);
    int x, y;
    cin >> x >> y;
    int dir = 1, dis = 1, ans = 0;
    while (true) {
        if ((dir == 1 && x <= y && y <= (x + dis)) ||
        (dir == -1 && y <= x && y >= (x - dis))) {
            ans += abs(y - x);
            cout << ans;
            break;
        } else {
            ans += dis * 2;
            dis *= 2;
            dir *= -1;
        }
    }
}