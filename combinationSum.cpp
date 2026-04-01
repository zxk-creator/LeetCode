#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    

    vector<vector<int>> combinationSum(vector<int> &candidates, int target)
    {
        // 关于如何相加等于target的问题
        // 首先尝试数组中每一个元素单独自身相加能否得到target
        // 回溯与剪枝操作
        // 关键在于构造树形结构，以及递归
        // 记得及时剪枝，防止无限递归
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> result;
        vector<int> path;

        backtrack(candidates,result,target,0,0,path);

        return result;
    }

    void backtrack(vector<int> &candidates,vector<vector<int>>& result,int target,int sum,int start,vector<int>& path)
    {
        if (sum == target)
        {
            result.push_back(path);
            return;
        }

        if (sum > target)
        {
            return;
        }

        for(int i = start;i < candidates.size();i++)
        {
            if(sum + candidates[i] > target)
            {
                //不再递归，直接进入下一轮循环，也就是下一个叶子节点
                break;
            }
            sum += candidates[i];
            path.push_back(candidates[i]);
            //递归遍历
            backtrack(candidates,result,target,sum,i,path);
            //回溯，撤销加的东西
            sum -= candidates[i];
            path.pop_back();
        }
    }
};