class Solution {
public:
    int trap(vector<int>& height) {
        if (height.size() == 1) return 0;

        int l=0, r=height.size()-1, 
            leftMax = height[l], rightMax = height[r], ans = 0;
        while (l<=r) {
            if (leftMax < rightMax) {
                ans += leftMax - height[l++]; 
                if (l<height.size()) leftMax = std::max(height[l], leftMax);
            } else {
                ans += rightMax - height[r--]; 
                if (r >= 0) rightMax = std::max(height[r], rightMax);
            }
        } return ans;
    }
};
