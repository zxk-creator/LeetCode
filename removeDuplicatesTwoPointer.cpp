#include <vector>

using namespace std;

class Solution
{
public:

    int removeDuplicates(vector<int> &nums)
    {
        //使用双指针解决
        if(nums.empty()) return 0;

        //慢指针
        int slowPointer = 0;
        //快指针
        int fastPointer = 1;

        for(fastPointer;fastPointer < nums.size();fastPointer++)
        {
            if(nums[fastPointer] != nums[slowPointer])
            {
                //往前走一位，同时替换这一位上的数字
                slowPointer++;
                nums[slowPointer] = nums[fastPointer];
            }
        }
        return slowPointer + 1;
    }
};