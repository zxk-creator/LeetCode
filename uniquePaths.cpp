#include <vector>

using namespace std;

class Solution
{
public:
    // m行，n列
    int uniquePaths(int m, int n)
    {
        vector<vector<int>> res(m,vector<int>(n));
        // 首先初始化，初始化行和初始化列
        for (int i = 0;i < n;i++)
        {
            res[0][i] = 1;
        }
        for (int i = 0;i < m;i++)
        {
            res[i][0] = 1;
        }

        for(int i = 1;i < m;i++)
        {
            for (int j = 1;j < n;j++)
            {
                // 左边和上边的和
                res[i][j] = res[i][j - 1] + res[i - 1][j];
            }
        }

        return res.back().back();
    }
};