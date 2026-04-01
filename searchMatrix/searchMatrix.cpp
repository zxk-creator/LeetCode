#include <vector>

using namespace std;

class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        if (matrix.size() == 0 || matrix[0].size() == 0) return false;

        int targetExistIdx = 0;
        // 搜索
        for (int i = 0;i < matrix.size();i++)
        {
            int firstNum = matrix[i].front();
            int lastNum = matrix[i].back();
            if (target >= firstNum && target <= lastNum)
            {
                targetExistIdx = i;
                break;
            }
        }
        // 查找
        for (auto entry : matrix[targetExistIdx])
        {
            if (entry == target) return true;
        }

        return false;
    }
};