#include <vector>

using namespace std;

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        if (nums.empty()) return -1;
        /* 针对此问题，我们分两步走，第一步切出middle，看有序部分在左边还是右边
         * 如果target在有序部分，那么直接双指针找target
         * 如果target在无序部分，那么重复第一步，直到找到有序部分，双指针找target 
         * 怎么判断是否有序？
         * mid跟左边第一个元素比，如果小于mid，左边有序，反之右边有序
        */

        // 重复进行查找target所在有序部分
        int left = 0;
        int right = nums.size() - 1;
        while (left <= right)
        {
            int mid = (left + right) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] > nums[left]){
                // 左边有序
                // 检查target是否在左边
                if (target < nums[mid]){
                    // 在，直接二分查找
                    return binarySearch(nums,left,mid - 1,target);
                }
                else{
                    // 不在，直到找到有顺序的子数组
                    left++;
                }
            }
            else{
                // 右边有序
                // 检查是否在右边
                if (target > nums[mid]){
                    // 在，直接二分查找
                    return binarySearch(nums, mid + 1, right, target);
                }
                else{
                    // 不在
                    right--;
                }
            }
        }

        return -1;
    }

private:
    // 返回下标(您必须确保target一定在nums内，否则返回-1)
    int binarySearch(vector<int> &nums, int left, int right,int target)
    {
        while (left <= right)
        {
            int mid = (left + right) / 2;
            if (nums[mid] == target) return mid;
            // 说明在mid左边
            else if (nums[mid] > target) right = mid - 1;
            else left = mid + 1;
        }

        return -1;
    }
};