#include<unordered_map>

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        unordered_map<char, int> count; int total_count = 0;
        for (int i=0; i<s1.size(); i++) { count[s1[i]]++; total_count++; }

        int l=0;
        for (int r=0; r<s2.size(); r++) {
            if (count.contains(s2[r]) and count[s2[r]]-- > 0) total_count--;
            if (total_count == 0) return true;
            if (r >= s1.size()-1) {
                if (count.contains(s2[l]) and ++count[s2[l]] > 0) total_count++;
                l++;
            } 
        } return false;
    }
};
