#include <iostream>
#include <algorithm>
using namespace std;

int cycleLength(long long n) {
    int cnt = 1;

    while (n != 1) {
        if (n % 2)
            n = 3 * n + 1;
        else
            n /= 2;

        cnt++;
    }

    return cnt;
}

int main() {
    int i, j;

    while (cin >> i >> j) {
        int a = i;
        int b = j;

        if (a > b)
            swap(a, b);

        int ans = 0;

        for (int k = a; k <= b; k++) {
            ans = max(ans, cycleLength(k));
        }

        cout << i << " " << j << " " << ans << endl;
    }

    return 0;
}