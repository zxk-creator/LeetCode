#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    void sortColors(vector<int> &nums)
    {
        if (nums.empty() || nums.size() == 1) return;
        // 三指针

        // 零在最前面
        int startIdx = 0;
        // 二在最后面，也充当了终止条件
        int endIdx = nums.size() - 1;
        int currIdx = 0;

        while (currIdx <= endIdx)
        {
            // 0一定要摆在最前面
            if (nums[currIdx] == 0)
            {
                swap(nums[currIdx],nums[startIdx]);
                currIdx++;
                startIdx++;
            }
            // 1跳过
            else if (nums[currIdx] == 1)
            {
                currIdx++;
            }
            // 2换到最后面
            else if (nums[currIdx] == 2)
            {
                swap(nums[currIdx],nums[endIdx]);
                endIdx--;
            }
        }
    }
};