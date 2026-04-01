#include <vector>
using std::vector;

// 暴力解法O(n²)
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int arrayLength = nums.size();
        int maxSum = nums[0];
        //最外层，有几个元素遍历多少次数组
        for (int currentIterationTime = 0;currentIterationTime < arrayLength;currentIterationTime++)
        {
            int currentSum = 0;
            // 最内层，依次从前往后取数组元素并求和
            for (int iterationBeginIdx = currentIterationTime;iterationBeginIdx < arrayLength;iterationBeginIdx++)
            {
                // 什么原理：每次移动到下一个元素的时候都从这个元素开始，
                currentSum += nums[iterationBeginIdx];
                if (currentSum > maxSum) maxSum = currentSum;
            }
        }
        return maxSum;
    }   
};