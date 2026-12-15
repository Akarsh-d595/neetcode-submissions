

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty()) return false;

        int m = matrix.size();
        int n = matrix[0].size();

        // Start at top-right corner: moving down increases value, moving left decreases value
        int row = 0;
        int col = n - 1;

        while (row < m && col >= 0) {
            int curr = matrix[row][col];

            if (curr == target) {
                return true;
            } else if (curr > target) {
                // Eliminate the current column since everything below is larger
                col--;
            } else {
                // Eliminate the current row since everything to the left is smaller
                row++;
            }
        }

        return false;
    }
};