#include <vector>

using namespace std;

class Solution
{
public:
    int minPathSum(vector<vector<int>> &grid)
    {
        if (grid.empty() || grid[0].empty()) return 0; 

        vector<vector<int>> resArray(grid.size(),vector<int>(grid[0].size()));

        // 初始化起点
        resArray[0][0] = grid[0][0];

        // 依旧先初始化左边和下面
        for (int i = 1;i < resArray.size();i++)
            resArray[i][0] = grid[i][0] + resArray[i - 1][0];
        for (int i = 1; i < resArray[0].size(); i++)
            resArray[0][i] = grid[0][i] + resArray[0][i - 1];
        
        //依旧左上取最小
        for (int i = 1;i < resArray.size();i++)
        {
            for (int j = 1;j < resArray[0].size();j++)
            {
                // 关键改变：谁小加谁
                resArray[i][j] = grid[i][j] + min(resArray[i - 1][j], resArray[i][j - 1]);
            }
        }

        return resArray.back().back();
    }
private:
    template<typename T>
    T min(T num1,T num2)
    {
        if (num1 < num2) return num1;
        else return num2;
    }
};