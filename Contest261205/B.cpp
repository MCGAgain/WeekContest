#include <iostream>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    if (n == 10) {
        cout << -1 << '\n';
        return;
    }
    long long r = n % 12;
    long long a = (r == 10) ? 22 : r;
    cout << a << ' ' << n - a << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
