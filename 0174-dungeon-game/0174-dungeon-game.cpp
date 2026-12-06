class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m = dungeon.size();
        int n = dungeon[0].size();

        // 테두리를 한 줄씩 더 잡고 큰 값으로 채움
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, INT_MAX));

        // 공주 칸을 지난 뒤 요구치 = 1
        dp[m][n - 1] = 1;
        dp[m - 1][n] = 1;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                int next = min(dp[i + 1][j], dp[i][j + 1]);
                dp[i][j] = max(1, next - dungeon[i][j]);
            }
        }

        return dp[0][0];
    }
};