#include <vector>

using namespace std;

class Solution
{
public:
    int removeDuplicates(vector<int> &nums)
    {
        if(nums.empty()) return 0;
        //使用一个指针，每位每位的读取，看数字是否相同
        //由于已经递增排序，所以遇到不一样的数字，直接重置计数并删除前几位相同的即可
        //记录某一个数第几次出现
        int appearCount = 1;
        int numAppearFirst;
        //最大值
        int maxNum = nums[nums.size() - 1] + 1;
        //记录位置索引的数组
        vector<int> indexArr = {};
        for(int j = 0;j < nums.size();j++)
        {
            if(appearCount == 1)
            {
                numAppearFirst = nums[j];
                appearCount++;
                continue;
            }
            if (nums[j] == numAppearFirst)
            {
                indexArr.push_back(j);
                appearCount++;
            }
            else
            {
                appearCount = 1;
                for(int k = 0;k < indexArr.size();k++)
                {
                    nums[indexArr[k]] = maxNum;
                }
                indexArr.clear();
            }
        }
        // 删除所有 maxNum
        int i = 0;
        while (i < nums.size())
        {
            if (nums[i] == maxNum)
            {
                nums.erase(nums.begin() + i);
            }
            else
            {
                i++;
            }
        }
        return nums.size();
    }
};