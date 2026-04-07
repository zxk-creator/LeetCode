#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    bool exist(vector<vector<char>> &board, string word)
    {
        if (word.empty()) return false;
        char firstWord = word[0];
        string resultStr = {};
        // 先一个个找到首字母所在位置
        for (int i = 0;i < board.size();i++)
        {
            for (int j = 0;j < board[0].size();j++)
            {
                if (board[i][j] == firstWord)
                {
                    // 找到，直接开始循环进行上下左右搜索操作
                    backtrack(board, word, 0, resultStr, i, j);
                }
            }
        }

        return word == resultStr;
    }

    // 将会把已走过的路径替换成#防止出现重复找到的情况
    void backtrack(vector<vector<char>> &board, string& word,int wordIndex,string& resultStr,int r,int c)
    {
        // 不匹配或者字符串已经等于了直接就返回了
        if (word[wordIndex] != board[r][c] || resultStr == word) return;
        // 把当前路径替换成#防止重复
        char originalWord = board[r][c];
        // 添加进结果字符串
        resultStr.push_back(board[r][c]);
        board[r][c] = '#';
        // 上下左右遍历
        if (isValidIndex(r + 1,c,board))
        {
            backtrack(board, word, wordIndex + 1, resultStr, r + 1, c);
        }
        if (isValidIndex(r - 1,c,board)) 
        {
            backtrack(board, word, wordIndex + 1, resultStr, r - 1, c);
        }
        if (isValidIndex(r,c - 1,board))
        {
            backtrack(board, word, wordIndex + 1, resultStr, r, c - 1);
        }
        if (isValidIndex(r,c + 1,board))
        {
            backtrack(board, word, wordIndex + 1, resultStr, r, c + 1);
        }

        // 回溯时记得还原board内容
        board[r][c] = originalWord;
        // 如果result已经等于所需word了，那么我们就不弹出了，一路返回即可
        if (resultStr == word) return;
        // 不等于，说明是错的，弹出
        resultStr.pop_back();
    }

    bool isValidIndex(int r,int c, vector<vector<char>> &board)
    {
        // 多少行
        int allRowIdx = board.size();
        // 多少列
        int allColIdx = board[0].size();
        
        // =#说明走过了，不需要遍历
        return (r >= 0 && r < allRowIdx && c >= 0 && c < allColIdx && board[r][c] != '#');
    }
};