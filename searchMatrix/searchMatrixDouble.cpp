#include <vector>

using namespace std;

class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        if (matrix.size() == 0 || matrix[0].size() == 0)
            return false;
        // 核心思想：将二维数组映射到一维下标，拆掉数组之间的墙
        int oneLineElemNum = matrix[0].size();
        int lineNum = matrix.size();

        int left = 0;
        // -1 是为了防止下标溢出，我们采用左闭右开的形式
        int right = lineNum * oneLineElemNum - 1;

        // 二分法
        while(left <= right)
        {
            int mid = left + (right - left) / 2;
            // 映射到真实的行和列上
            int midElem = matrix[mid / oneLineElemNum][mid % oneLineElemNum];
            // 终止条件：什么情况下叫找到？
            if (midElem == target)
            {
                return true;
            }
            // 左边加一还是右边减一？
            else if (midElem > target)
            {
                // 大于目标值说名目标在左边，右指针左翼
                right = mid - 1;
            }
            else
            {
                // 小于目标值那么目标在右边
                left = mid + 1;
            }
        }

        return false;
    }
};