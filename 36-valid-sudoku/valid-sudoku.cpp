
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        unordered_map<char, vector<pair<int, int>>> mpp;

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {

                if (board[i][j] != '.' &&
                    (board[i][j] < '1' || board[i][j] > '9')) {
                    return false;
                }
            }
        }

        bool check = true;

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {

                if (board[i][j] == '.') continue;

                if (mpp.empty()) {
                    mpp[board[i][j]].push_back({i, j});
                }
                else if (mpp.find(board[i][j]) == mpp.end()) {
                    check = true;
                    mpp[board[i][j]].push_back({i, j});
                }
                else {
                    for (auto& it : mpp[board[i][j]]) {

                        pair<int, int> P = it;
                        if (P.first == i || P.second == j) {
                            return false;
                        }
                        if (P.first / 3 == i / 3 &&
                            P.second / 3 == j / 3) {
                            return false;
                        }
                    }

                    check = true;
                    mpp[board[i][j]].push_back({i, j});
                }
            }
        }

        return check;
    }
};
