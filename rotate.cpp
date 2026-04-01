#include <vector>
using namespace std;

class Solution
{
public:
    void rotate(vector<vector<int>> &matrix)
    {
        if (matrix.size() == 0) return;
        // 外层循环遍历旧数组行元素
        for (int i = 0;i < matrix.size();i++)
        {
            // 内层循环遍历旧数组列元素
            for (int j = 0;j < matrix[0].size();j++)
            {
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        // 获得新数组后，左右对称反转
        // 先获得对称轴所在的索引
        int middleIdx = (matrix[0].size() - 1) / 2;
        //行
        for (int i = 0;i < matrix.size();i++)
        {
            //中间索引不需要交换
            for (int j = i + 1;j < middleIdx;j++)
            {
                // 临时记录数组左边的值
                int tempLeft = matrix[i][j];
                // 交换数值(直接给左边的数组元素项赋值)
                matrix[i][j] = matrix[i][middleIdx * 2 - j];
                // 把左边的值写入右边
                matrix[i][middleIdx * 2 - j] = tempLeft;
            }
        }
    }

private:
    void swap(int& Elem1,int& Elem2)
    {
        int temp = Elem1;
        Elem1 = Elem2;
        Elem2 = temp;
    }
};