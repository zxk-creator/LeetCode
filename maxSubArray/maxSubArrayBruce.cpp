#include <vector>
using std::vector;

// 暴力解法
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int maxSum = findNumInArray(nums,false);
        int arrayLength = nums.size();
        if (arrayLength == 1) return maxSum;

        //开始遍历，这里要求数组内至少有两个元素，否则崩溃
        for (int needElemNum = 2;needElemNum <= arrayLength;needElemNum++)
        {
            // 然后开始往后移动，需要确保不会溢出
            for (int currentArrayLastElemIndex = 0;currentArrayLastElemIndex <= arrayLength - needElemNum;currentArrayLastElemIndex++)
            {
                // 数组元素总和
                int currentSum = 0;
                // 取指定数量的元素
                for (int iterationTime = 0;iterationTime < needElemNum;iterationTime++)
                {
                    currentSum += nums[currentArrayLastElemIndex + iterationTime];
                }
                // 迭代完成，检查是否超过了最大值
                if (currentSum > maxSum)
                    maxSum = currentSum;
            }
        }

        return maxSum;
    }

private:
    inline int findNumInArray(vector<int> &Array,bool isMin)
    {
        int minNum = Array[0],maxNum = Array[0];
        for (int i : Array)
        {
            if (i < minNum) minNum = i;
            if (i > maxNum) maxNum = i;
        }
        if (isMin) return minNum;
        if (!isMin) return maxNum;

        return 0;
    }
};