#include <iostream>

using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T; cin >> T; while(T--) {
        string s; cin >> s;
        string ans;
        for (int l = 0, r = s.size() - 1; l <= r;) {
            if (s[l] != s[r]) {
                if (s[l] < s[r]) ans.push_back(s[l++]);
                else ans.push_back(s[r--]);
            }
            else {
                if (r - l + 1 <= 2) {
                    ans.push_back(s[l++]);
                    continue;
                }
                if (s[l] > s[l + 1] && s[r] > s[r - 1]) {
                    ans.push_back(s[l++]);
                }
                else if (s[l] > s[l + 1] && s[r] > s[r - 1]) {
                    ans.push_back(s[l++]);
                    r--;
                }
                else if 
            }
        }
    }
}