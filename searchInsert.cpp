#include <vector>

using namespace std;

class Solution
{
public:
    int searchInsert(vector<int> &nums, int target)
    {
        //尝试使用二分查找
        int left = 0;
        int right = nums.size() - 1;

        //如果太小
        if(target <= nums[0])
        {
            return 0;
        }

        while(left <= right)
        {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target)
            {
                return mid;
            }
            else if(nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }

        //没找到，太大了
        return left;
    }
};