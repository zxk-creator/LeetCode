#include <vector>

using namespace std;

class Solution
{
public:
    template <typename T>
    inline T max(T Num1, T Num2)
    {
        return Num1 > Num2 ? Num1 : Num2;
    }

    int jump(vector<int> &nums)
    {
        int length = nums.size();
        //跳跃次数
        int jumps = 0;
        //下一次跳跃跳的最大距离
        int nextFarestLength = 0;
        //本次跳跃的最大距离
        int currentEndLength = 0;

        //为什么在length - 1处终止？因为到达最后一个元素后就自然结束了，无须再计算
        for(int i = 0;i < length - 1;i++)
        {
            //每次跳跃，我们都取最大值，这样才能保证跳的最远
            //i + nums[i]表示这个格子能跳的最远距离？
            nextFarestLength = max<int>(nextFarestLength,i + nums[i]);

            //在上一次可跳范围内，我们找到最大的数
            //如果到达了End位置，就跳，跳到最大的那个位置。
            if (i == currentEndLength)
            {
                currentEndLength = nextFarestLength;
                jumps++;

                //检测是否已经到达了最后一个位置？
                if (currentEndLength >= length - 1)
                {
                    break;
                }
            }
        }
        return jumps;
    }
};