#include <iostream>
#include <string>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    string s = "ADOBECODEBANC";
    string t = "ABC";

    int freq[256] = {0};

    for (char c : t)
        freq[(unsigned char)c]++;

    int left = 0, count = t.length();
    int minLength = INT_MAX;
    int start = 0;

    for (int right = 0; right < s.length(); right++) {

        unsigned char c = s[right];

        if (freq[c] > 0)
            count--;

        freq[c]--;

        while (count == 0) {

            if (right - left + 1 < minLength) {
                minLength = right - left + 1;
                start = left;
            }

            unsigned char ch = s[left];
            freq[ch]++;

            if (freq[ch] > 0)
                count++;

            left++;
        }
    }

    if (minLength == INT_MAX)
        cout << "No valid substring found";
    else
        cout << "Minimum Window Substring = "
             << s.substr(start, minLength);

    return 0;
}
