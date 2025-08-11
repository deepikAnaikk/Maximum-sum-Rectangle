class Solution {
  public:
    int maxRectSum(vector<vector<int>> &mat) {
        int n = mat.size();
        int m = mat[0].size();
        int maxSum = INT_MIN;
        
        for (int left = 0; left < m; ++left) {
            vector<int> temp(n, 0);
            
            for (int right = left; right < m; ++right) {
                for (int row = 0; row < n; ++row) {
                    temp[row] += mat[row][right];
                }
                
                int currentMax = temp[0], maxSoFar = temp[0];
                for (int i = 1; i < n; ++i) {
                    currentMax = max(temp[i], currentMax + temp[i]);
                    maxSoFar = max(maxSoFar, currentMax);
                }
                
                maxSum = max(maxSum, maxSoFar);
            }
        }
        return maxSum;
        
    }
};
