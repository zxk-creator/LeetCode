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
        }
    }
};