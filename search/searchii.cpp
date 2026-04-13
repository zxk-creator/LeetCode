#include<vector>

using namespace std;

class Solution
{
public:
    bool search(vector<int> &nums, int target)
    {
        if (nums.size() == 0) return false;
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) return true;
            
            // 目的是跳过这个重复的元素
            if (nums[left] == nums[mid]) {
              left++;

              continue;
            }

            // 先判断是左边有序还是右边有序？
            if (nums[left] < nums[mid]){
                // 左边有序且target在范围内
                if (target < nums[mid] && target >= nums[left]){
                    // 直接缩小右指针范围
                    right = mid - 1;
                }
                //虽然左边有序，但是target不在这个范围内，只能移动左指针了
                else {
                    left = mid + 1;
                }
            }
            else{
                // 右边有序且target在范围内
                if (target > nums[mid] && target <= nums[right]){
                    // 直接缩小左指针范围
                    left = mid + 1;
                }
                else{
                    // 右边有序，可是他在左边“无序”范围内
                    right = mid - 1;
                }
            }
        }

        return false;
    }
};