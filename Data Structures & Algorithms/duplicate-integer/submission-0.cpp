#include<vector>
#include<unordered_set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> appeared;
        for (int num : nums) appeared.insert(num);
        return appeared.size() < nums.size();
    }
};