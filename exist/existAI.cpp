#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    bool exist(vector<vector<char>> &board, string word)
    {
        int m = board.size(), n = board[0].size();
        if (word.length() > m * n)
            return false;

        // 优化 1: 频率检查
        vector<int> count(128, 0);
        for (const auto &row : board)
            for (char c : row)
                count[c]++;

        for (char c : word)
        {
            if (--count[c] < 0)
                return false;
        }

        // 优化 2: 动态调整搜索方向 (反转字符串)
        // 如果尾部字符在矩阵中更稀有，反转 word 从稀有字符开始搜，路径会少极多
        int s = 0, e = word.length() - 1;
        if (count[word[s]] > count[word[e]])
        {
            reverse(word.begin(), word.end());
        }

        for (int i = 0; i < m; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                if (dfs(board, word, 0, i, j))
                    return true;
            }
        }
        return false;
    }

private:
    bool dfs(vector<vector<char>> &board, const string &word, int index, int r, int c)
    {
        if (index == word.length())
            return true;

        // 边界检查直接写在这里更快，减少函数调用开销
        if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size() || board[r][c] != word[index])
        {
            return false;
        }

        char temp = board[r][c];
        board[r][c] = '#'; // 标记访问

        // 这里的 || 具有短路效应，找到即止
        bool found = dfs(board, word, index + 1, r + 1, c) ||
                     dfs(board, word, index + 1, r - 1, c) ||
                     dfs(board, word, index + 1, r, c + 1) ||
                     dfs(board, word, index + 1, r, c - 1);

        board[r][c] = temp; // 还原
        return found;
    }
};