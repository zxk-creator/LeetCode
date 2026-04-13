#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
  vector<vector<int>> subsetsWithDup(vector<int> &nums) {
    if (nums.size() == 0) return {{}};

    sort(nums.begin(),nums.end());

    vector<vector<int>> res;
    vector<int> path;
    backtrack(res,path,0,nums);
    return res;
  }

  void backtrack(vector<vector<int>>& res,vector<int>& path,int start,vector<int> nums){
    res.push_back(path);

    for (int i = start;i < nums.size();i++){

        // 核心逻辑：每一层只能有一个相同的数字对，跳过后续的
        if (i > start && nums[i] == nums[i - 1]) continue;

        path.push_back(nums[i]);
        backtrack(res,path,i + 1,nums);
        path.pop_back();
    }
  }
};