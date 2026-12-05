class Solution {
public:
    bool isPalindrome(string s) {
        string s2 = "";

        for (char c : s) {
            if (isalnum(c)) {
                s2 += tolower(c);
            }
        }

        string s3 = s2;
        reverse(s3.begin(), s3.end());

        return s2 == s3;
    }
};
