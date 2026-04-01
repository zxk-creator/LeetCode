#include<iostream>
#include<vector>

using namespace std;

class Solution
{
    vector<int> twoSum(vector<int> &nums, int target)
    {
        //代表外层循环，第一个指针
        for(int i = 0;i < nums.size();i++)
        {
            //代表内层循环，第二个指针
            for(int j = i + 1;j < nums.size();j++)
            {
                if(nums[j] + nums[i] == target)
                {
                    vector<int> result;
                    result.push_back(i);
                    result.push_back(j);
                    
                    return result;
                }
            }
        }

        vector<int> finally;
        return finally;
    }
};