class Solution {
public:
    int characterReplacement(std::string s, int k) {
        //only keep track of new max_repeat
        if (s.length() == 1) return 1;
        int a[26] = {0}, ans = 0, max_repeat = 0, l = 0;
        
        for (int r=0; r<s.length(); r++) {
            max_repeat = std::max(max_repeat, ++a[s[r]-'A']);
            while (r+1-l - max_repeat > k) a[s[l++]-'A']--;
            ans = std::max(ans, r+1-l);
        } return ans;
    }
};