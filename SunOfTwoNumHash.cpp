#include<unordered_map>
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        // define hash map
        unordered_map<int, int> mp;
        // use y = target - x
        for(int i = 0;i < nums.size();i++)
        {
            int NumWeWant = target - nums[i];
            //等于说“找到了”而非表面上的“没找到”
            if(mp.find(NumWeWant) != mp.end())
            {
                return {mp[NumWeWant],i};
            }
            //if did not find element, add the remaining element
            mp[nums[i]] = i;
        }
    }
    
};

int main()
{
    string a = "你好，世界";

    // 输出字符串长度（字节数）
    cout << "字符串长度（字节）: " << a.length() << endl;

    // 输出前几个字节的十六进制值
    for (int i = 0; i < 9; i++)
    {
        cout << "a[" << i << "] = 0x" << hex << (int)(unsigned char)a[i] << " = '" << a[i] << "'" << endl;
    }

    return 0;
}