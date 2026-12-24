class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {
            // Each row 'i' has 'i+1' elements.
            vector<int> row(i + 1, 1);

            // Calculate the middle elements based on the previous row.
            // The first and last elements are already 1.
            for (int j = 1; j < i; j++) {
                row[j] = ans[i - 1][j - 1] + ans[i - 1][j];
            }
            
            // Add the completed row to our final answer.
            ans.push_back(row);
        }
        return ans;
    }
};