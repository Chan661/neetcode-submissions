#include<string>
#include<vector>
#include<algorithm>

class Solution {
public:
    bool isAnagram(string s, string t) {//mutable strings
        //first check same length
        if (s.length() != t.length()) return false;

        int s_count[26] = {};
        int t_count[26] = {}; //count occurrence
        for (int i=0; i<s.length(); i++) {
            s_count[s.at(i) - 'a']++; t_count[t.at(i) - 'a']++;
        }
        return std::equal(std::begin(s_count), std::end(s_count), std::begin(t_count), std::end(t_count));
    }
};
