
#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int lengthOfLongestSubstring(string s) {

    unordered_set<char> st;

    int left = 0;
    int right = 0;
    int maxLen = 0;

    while (right < s.length()) {

        if (st.find(s[right]) == st.end()) {

            st.insert(s[right]);

            maxLen = max(maxLen, right - left + 1);

            right++;
        }
        else {
            st.erase(s[left]);
            left++;
        }
    }

    return maxLen;
}

int main() {

    string s = "abcabcbb";

    cout << lengthOfLongestSubstring(s);

    return 0;
}
