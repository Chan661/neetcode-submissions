#include<unordered_map>

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        //#distinct count is fixed to all printable chars (yesyes so it's O(1) 💧)
        //ayo the constraint... well there's only lowercase. shoot me.
        int count[26] = {0}, total_count = 0;
        for (int i=0; i<s1.size(); i++) { count[s1[i] - 'a']++; total_count++; }

        int l=0;
        for (int r=0; r<s2.size(); r++) {
            if (count[s2[r] - 'a']-- > 0) total_count--; //mask
            if (total_count == 0) return true;
            if (r >= s1.size()-1) { //since total_count always >= 0, ↙should use '>', not ==.
                if (++count[s2[l] - 'a'] > 0) total_count++; //close
                l++;
            } 
        } return false; //check overflow and actual counts
    }
};
