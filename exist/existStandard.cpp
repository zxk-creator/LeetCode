#include <vector>
#include <string>
using namespace std;

// 深度优先搜索
class Solution
{
public:
    bool exist(vector<vector<char>> &board, string word)
    {
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                if (board[i][j] == word[0])
                {
                    if (backtrack(board, word, 0, i, j))
                        return true;
                }
            }
        }
        return false;
    }

private:
    // 这个bool：找到了之后就一路返回true，没找到就一直返回false
    bool backtrack(vector<vector<char>> &board, string& word,int index,int r,int c)
    {
        // 核心点，index注意是比size()要小一个的！只要他们等于了，那说明之前的索引都是合法的！有效避免了下面检查导致的越界访问！
        if (index == word.size())
            return true;
        if (!isValidIndex(r,c,board) || board[r][c] != word[index]) return false;

        // 记得一定要还原
        char temp = board[r][c];
        board[r][c] = '#';

        bool found = backtrack(board, word, index + 1, r + 1, c) ||
                     backtrack(board, word, index + 1, r - 1, c) ||
                     backtrack(board, word, index + 1, r, c + 1) ||
                     backtrack(board, word, index + 1, r, c - 1);

        // 还原
        board[r][c] = temp;
        return found;
    }

    bool isValidIndex(int r, int c, vector<vector<char>> &board)
    {
        // 多少行
        int allRowIdx = board.size();
        // 多少列
        int allColIdx = board[0].size();

        // =#说明走过了，不需要遍历
        return (r >= 0 && r < allRowIdx && c >= 0 && c < allColIdx && board[r][c] != '#');
    }
};