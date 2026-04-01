#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> result;
        vector<int> path;
        backtrack(result,candidates,target,0,path,0);

        return result;
    }

    void backtrack(vector<vector<int>> &result,vector<int> &candidates,int target,int start,vector<int> &path,int sum)
    {
        if (sum == target)
        {
            result.push_back(path);
            return;
        }
        if(sum > target)
        {
            return;
        }

        for(int i = start;i < candidates.size();i++)
        {
            //跳过与前面重复的数字（保证开头不一样），这个数字所有的可能都将被忽略
            //i > start的原因是，如果他是第一个，那直接跳过了，甚至可能数组越界
            if(i > start && candidates[i] == candidates[i - 1])
            {
                continue;
            }
            if(sum + candidates[i] > target)
            {
                break;
            }
            sum += candidates[i];
            path.push_back(candidates[i]);

            backtrack(result, candidates, target, i + 1, path, sum);
            //某次遍历结束，回溯
            path.pop_back();
            sum -= candidates[i];
        }
    }
};