#include<vector>
#include<unordered_map>

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> ans = {};
        for (int i=0; i<nums.size()-2; i++) {
            if (i != 0 and nums[i] == nums[i-1]) continue;

            int l=i+1; int r = nums.size()-1;
            while (l<r) {
                if (nums[l] + nums[r] == -nums[i]) {
                    ans.push_back(vector<int>{nums[i], nums[l], nums[r]});
                    do { l++; } while (r > l and nums[l] == nums[l-1]);
                    do { r--; } while (r > l and nums[r] == nums[r+1]);
                } else if (nums[l] + nums[r] < -nums[i]) l++;
                else r--;
            }
        } return ans;
    }
};
