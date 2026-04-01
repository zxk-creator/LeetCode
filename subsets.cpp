#include <vector>

using namespace std;

class Solution
{
public:
    vector<vector<int>> subsets(vector<int> &nums)
    {
        if (nums.empty()) return {};
        vector<vector<int>> res;
        vector<int> track;
        backtrack(res,track,0,nums);

        return res;
    }

    void backtrack(vector<vector<int>>& res, vector<int>& track,int start,vector<int>& nums)
    {
        // 每个节点都是一个子集
        res.push_back(track);

        for (int i = start;i < nums.size();i++)
        {
            track.push_back(nums[i]);
            backtrack(res,track,i + 1,nums);
            // 回溯，执行到这说明已经到头了，直接回溯
            track.pop_back();
        }
    }
};