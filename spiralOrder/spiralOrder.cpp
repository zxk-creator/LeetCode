#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> spiralOrder(vector<vector<int>> &matrix)
    {
        vector<int> res;
        if (matrix.empty()) return res;
        // 左边界初始索引
        int left = 0;
        // 右边界初始索引
        int right = matrix[0].size() - 1;
        // 上边界初始索引
        int up = 0;
        // 下边界
        int down = matrix.size() - 1;
        
        while(left <= right && up <= down)
        {
            // 先左到右
            for (int i = left;i <= right;i++)
                res.push_back(matrix[up][i]);
            // 先做这个防止下一次循环又获得到了左边最后那个元素
            up++;
            //再上到下
            for (int i = up;i <= down;i++)
                res.push_back(matrix[i][right]);
            right--;
            //再右到左，得判断条件，否则如果只有一行的话，又会折回来反向遍历一次
            if (up <= down)
            {
                for (int i = right;i >= left;i--)
                res.push_back(matrix[down][i]);
                down--;
            }
            //再下到上，条件判断是为了防止只有一竖排
            if (left <= right)
            {
                for (int i = down; i >= up; i--)
                    res.push_back(matrix[i][left]);
                left++;
            }
        }
        return res;
    }
};