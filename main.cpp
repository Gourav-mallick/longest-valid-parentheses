#include <iostream>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    int left = 0, right = 0;
    int maxLen = 0;

    // Left to Right
    for (char ch : s) {
        if (ch == '(')
            left++;
        else
            right++;

        if (left == right)
            maxLen = max(maxLen, 2 * right);
        else if (right > left)
            left = right = 0;
    }

    left = right = 0;

    // Right to Left
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == '(')
            left++;
        else
            right++;

        if (left == right)
            maxLen = max(maxLen, 2 * left);
        else if (left > right)
            left = right = 0;
    }

    return maxLen;
}

int main() {
    string s;
    cin >> s;

    cout << longestValidParentheses(s);

    return 0;
}
