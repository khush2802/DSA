// Title: Matrix Block Sum
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/matrix-block-sum/

        }

        vector<vector<int>> res(m, vector<int>(n, 0));

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                int r1 = max(0, i - k), r2 = min(i + k, m - 1);
                int c1 = max(0, j - k), c2 = min(j + k, n - 1);

                res[i][j] = ans[r2+1][c2+1] - ans[r1][c2+1] - ans[r2+1][c1] + ans[r1][c1];
            }
        }

    }

        return res;
};
