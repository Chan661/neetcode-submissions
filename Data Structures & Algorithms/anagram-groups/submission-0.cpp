#include<vector>
#include<algorithm>
#include<string>
#include<unordered_map>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.size() == 1) 
            return std::vector<vector<string>>{vector<string>(strs)};
        
        vector<vector<string>> ans = {};
        std::unordered_map<string, vector<string>> group;
        for (string str : strs) {
            string key = str;
            std::sort(key.begin(), key.end());
            if (group.contains(key)) group.at(key).push_back(str);
            else group.insert({key, vector<string>{str}});
        }

        auto keys = std::views::keys(group) | std::ranges::to<std::vector>();
        for (string key : keys) ans.push_back(group.at(key));

        return ans;
    }
};
