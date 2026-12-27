#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool wordBreak(string s, vector<string>& words) {

    unordered_set<string> dict(words.begin(), words.end());

    int n = s.length();

    vector<bool> dp(n + 1, false);
    dp[0] = true;

    for (int i = 1; i <= n; i++) {

        for (int j = 0; j < i; j++) {

            if (dp[j] && dict.count(s.substr(j, i - j))) {
                dp[i] = true;
                break;
            }
        }
    }

    return dp[n];
}

int main() {

    string s = "leetcode";

    vector<string> words = {
        "leet", "code"
    };

    if (wordBreak(s, words))
        cout << "String can be segmented";
    else
        cout << "String cannot be segmented";

    return 0;
}
