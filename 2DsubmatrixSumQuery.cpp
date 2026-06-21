#include <vector>
using namespace std;

class Solution {
public:
    vector<int> prefixSum2D(vector<vector<int>>& mat, vector<vector<int>>& queries) {
        int n = mat.size();
        int m = mat[0].size();
        
        // 1. Create a 2D prefix sum array padded with 0s (1-indexed)
        vector<vector<int>> pref(n + 1, vector<int>(m + 1, 0));
        
        // 2. Precompute prefix sums
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                pref[i][j] = mat[i - 1][j - 1] 
                           + pref[i - 1][j] 
                           + pref[i][j - 1] 
                           - pref[i - 1][j - 1];
            }
        }
        
        vector<int> ans;
        
        // 3. Answer each query in O(1) time
        for (const auto& q : queries) {
            int r1 = q[0], c1 = q[1], r2 = q[2], c2 = q[3];
            
            // Adjust indices for 1-based prefix sum array
            int total_sum = pref[r2 + 1][c2 + 1] 
                          - pref[r1][c2 + 1] 
                          - pref[r2 + 1][c1] 
                          + pref[r1][c1];
                          
            ans.push_back(total_sum);
        }
        
        return ans;
    }
};
