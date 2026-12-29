#include<stack>

class Solution {
public:
    bool isClose(char c) { return c == '}' or c == ')' or c == ']'; }
    bool match(char open, char close) {
        return (open == '[' and close == ']') or 
            (open == '{' and close == '}') or (open == '(' and close == ')');
    }

    bool isValid(string s) {
        if (s.length() == 1) return false;

        stack<char> stacking = {};
        for (int i=0; i<s.length(); i++) {
            if (isClose(s[i])) {
                if (stacking.empty()) return false;
                if (match(stacking.top(), s[i])) stacking.pop(); else return false;
            } else stacking.push(s[i]);
        } return stacking.empty();
    }
};
