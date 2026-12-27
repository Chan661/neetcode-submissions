#include<unordered_set>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.length() <= 1) return s.length();

        unordered_set<char> appeared{s[0]};
        int l=0, max_len = 1;
        for (int r=1; r<s.length(); r++) {
            if (appeared.contains(s[r])) { //guaranteed to be the first duplicate
                while (s[l] != s[r]) appeared.erase(s[l++]); //exit: s[l] = s[r]
                appeared.erase(s[l++]);//edge case:l=r
            } appeared.insert(s[r]); max_len = std::max(max_len, r-l+1); //s[r] inserted
        } return max_len;
    }
};
