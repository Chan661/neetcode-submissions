#include<vector>
#include<unordered_map>
#include<utility>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> appeared;
        appeared.insert({target - nums[0], 0}); //index i --- complement

        int i = 0; int j = -1;
        for (int l=1; l<nums.size(); l++) {
            if (appeared.contains(nums[l])) {
                i = appeared.at(nums[l]); j = l;
                if (i>j) std::swap(i,j);
                return vector<int>{i,j};
            } else appeared.insert({target - nums[l], l});
        } return vector<int>{}; // supposed to never reach this line
    }
};
