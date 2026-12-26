#include<cctype>

class Solution {
public:
    bool isValid(char c) {
        return ('A' <= c and c <= 'Z') or ('a' <= c and c <= 'z') or ('0' <= c and c <= '9');
    }

    bool isPalindrome(string s) {
        int l = 0; int r = s.length()-1;
        while (l < r) {
            if (!isValid(s[l])) { l++; continue; }
            if (!isValid(s[r])) { r--; continue; }
            if (std::tolower(s[l]) != std::tolower(s[r])) return false;
            l++; r--;
        } return true;
    }
};