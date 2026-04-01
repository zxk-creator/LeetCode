#include <vector>
using namespace std;

// 暴力解法
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int cur = nums[0];
        int bes = nums[0];
        // 从数组的第二个元素开始循环加
        for (int i = 1;i < nums.size();i++)
        {
            // 要么接在之前的子数组后面，要么新的开始（因为之前的子数组小于0，肯定不会是最大，所以新开始更好）
            cur = max(nums[i],cur + nums[i]);
            bes = max(bes,cur);
        }
        return bes;
    }

private:
    int max(int num1,int num2)
    {
        if (num1 > num2) return num1;
        if (num1 < num2) return num2;
        
        return num1;
    }
};