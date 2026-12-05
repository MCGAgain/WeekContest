#include <iostream>
#include <vector>
#define endl '\n'
#define rep(i, a, b) for (int i = (a); i < (b); i++)
using namespace std;

bool check(string& s) {
    int len = s.size();

    vector<int> odd_count(26, 0), even_count(26, 0);

    rep(i, 0, len) {
        if (i & 1) odd_count[s[i] - 'a']++;
        else even_count[s[i] - 'a']++;
    }

    int odd_index_odds = 0, even_index_odds = 0, is_same = 1;
    rep(i, 0, 26) {
        odd_index_odds += odd_count[i] & 1;
        even_index_odds += even_count[i] & 1;
        if (odd_count[i] != even_count[i]) is_same = 0;
    }

    if (len & 1)
        return odd_index_odds + even_index_odds == 1;
    else 
        return is_same;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    int T; cin >> T; while (T--) {
        cin >> s;
        if (check(s)) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}