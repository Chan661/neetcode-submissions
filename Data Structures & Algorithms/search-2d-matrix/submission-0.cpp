class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int factor = matrix[0].size(), l = 0, r = matrix.size() * factor;
        while (l <= r and l < matrix.size() * factor) {
            int mid = (l+r)/2, x = mid / factor, y = mid % factor;

            if (matrix[x][y] == target) return true;
            else if (matrix[x][y] < target) l = mid+1;
            else r = mid-1;
        } return false;
    }
};
