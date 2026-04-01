#include <vector>

using namespace std;

class Solution
{
public:
    int maxProductPath(vector<vector<int>> &grid)
    {
        if (grid.size() == 0 || grid[0][0] == 0 || grid.back().back() == 0) return 0;
        // 每个位置要存两个值，一个最大积一个最小积
        // 使用std::pair，声明数组依旧使用嵌套vector，第一个最大积，第二个最小积
        // 注意这个仅存最大积和最小积，注意区分传进来的grid数组
        vector<vector<pair<long long,long long>>> res;
        //依旧先初始化横向和纵向，没有上面的值，那么统一初始化为和[0][0]一样的元素
        for (int i = 0; i < grid[0].size();i++)
        {
            res[0][i].first = grid[0][0];
            res[0][i].second = grid[0][0];
        }
        for (int i = 0; i < grid.size();i++)
        {
            res[i][0].first = grid[0][0];
            res[i][0].second = grid[0][0];
        }


    }
};