#include <vector>
#include <iostream>

using namespace std;

class Solution
{
public:
    static void setZeroes(vector<vector<int>> &matrix)
    {
        if (matrix.empty() || matrix[0].empty()) return;
        // 一列有几个元素
        int cols = matrix.size();
        // 一行里面有几个元素
        int rows = matrix[0].size();
        bool firstColHasZero = false;
        bool firstRowHasZero = false;

        // 先检查第一列和第一行是否有0
        for (int i = 0;i < matrix.size();i++)
        {
            if (matrix[i][0] == 0) firstColHasZero = true;
        }
        for (int i = 0;i < matrix[0].size();i++)
        {
            if (matrix[0][i] == 0) firstRowHasZero = true;
        }
        
        // 把含有0的行和列当作标志位，把他们设置为0
        // 第几行
        for (int i = 1;i < cols;i++)
        {
            // 第几行的第几个元素
            for (int j = 1;j < rows;j++)
            {
                if(matrix[i][j] == 0)
                {
                    // 行首设置为0
                    matrix[i][0] = 0;
                    // 列首元素设置为0
                    matrix[0][j] = 0;
                }
            }
        }

        // 再次遍历行和列，把这些元素设置为0
        for (int i = 1; i < cols; i++)
        {
            for (int j = 1; j < rows; j++)
            {
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                {
                    matrix[i][j] = 0;
                }
            }
        }

        // 最后如果第一行或第一列有0，那么设为0
        if (firstRowHasZero)
        {
            for (int j = 0; j < rows; j++)
                matrix[0][j] = 0;
        }
        if (firstColHasZero)
        {
            for (int i = 0; i < cols; i++)
                matrix[i][0] = 0;
        }
    }
};