#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        //要return的结果
        vector<vector<int>> res;
        // 搜索路径
        vector<int> track;
        // 标志位：已访问过的，必须初始化大小，否则访问会导致奔溃
        vector<bool> visited = vector(nums.size(),false);
        // 必须先排序
        sort(nums.begin(),nums.end());
        backtrack(nums,track,res,visited);

        return res;
    }

private:
    void backtrack(vector<int> &nums, vector<int> &track, vector<vector<int>> &res, vector<bool> &visited)
    {
        // 首先注意终结条件
        if (track.size() == nums.size())
        {
            res.push_back(track);
            return;
        }

        // 然后正式开始循环，回溯的核心
        for (int i = 0;i < nums.size();i++)
        {
            // 每次递归实际上都是从下标0开始的，所以我们要跳过visited下标
            if (visited[i]) continue;
                // 注意，如果前后两个数字一样或者被访问过了，需要被跳过，因为这个数字排列的结果上一个已经用过了
                if (i > 0 && !visited[i - 1] && nums[i] == nums[i - 1])
                {
                    continue;
                }

            //开始回溯
            visited[i] = true;
            track.push_back(nums[i]);
            backtrack(nums,track,res,visited);

            //说明当前下标已经使用，我们需要往前移一下
            visited[i] = false;
            track.pop_back();
        }
    }
};