class Solution {
public:
    int maxArea(vector<int>& heights) {
        int r = heights.size()-1; int l = 0;
        int max_water = std::min(heights[l], heights[r]) * r;
        int right = heights[r]; int left = heights[l];
        while (l < r) {
            if (left <= right) {
                do l++; while (l<r and heights[l] <= left);
                left = heights[l];
                max_water = std::max(max_water, std::min(left, right) * (r-l));
            } else if (left >= right) {
                do r--; while (l<r and heights[r] <= right);
                right = heights[r];
                max_water = std::max(max_water, std::min(left, right) * (r-l));
            }
        } return max_water;
    }
};
