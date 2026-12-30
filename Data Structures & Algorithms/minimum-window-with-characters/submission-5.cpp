#include<cctype>

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.length() < t.length()) return "";
        if (s.length() == 1 && t.length() == 1) return (s[0] == t[0]) ? s : "";
        //update min_win_size only if find a better choice, only keep pointer when processing
        //keep track of counts
        int lower[26]{}, upper[26]{}, total_count = 0;
        for (char c : t) {
            if (std::isupper(c)) upper[c-'A']++; else lower[c-'a']++;
            total_count++;
        }

        int l=0, min_l=0, window=s.length()+1;
        for (int r=0; r<s.length(); r++) { //handling duplicate
            if (std::isupper(s[r])) {
                if (--upper[s[r]-'A']>= 0) total_count--;
            } else if (--lower[s[r]-'a']>= 0) total_count--;
            //new incremented

            while (total_count == 0) {
                if (window > r+1-l) { window = r+1-l; min_l = l; }
                if (std::islower(s[l])) {
                    if (++lower[s[l++]-'a'] > 0) total_count++;
                } else if (++upper[s[l++]-'A'] > 0) total_count++;
            } 
        } return (window > s.length()) ? "" : s.substr(min_l, window);
    }
};
