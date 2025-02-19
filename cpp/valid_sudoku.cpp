#include <iostream>
#include <vector>
#include <map>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        multimap<char, int> memory;
        unordered_set<char> seen;
        unordered_set<int> doublon;
        vector<char> temp(9);

        for (int i = 0; i < 9; i++) {
            for (char c : board[i]) {
                if (c != '.') {
                    if (seen.count(c)) {
                        return false;
                    }
                    seen.insert(c);
                    
                }
            }
            seen.clear();
        }
        int numero = 1;
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                temp[j] = board[j][i];

                if (temp[j] != '.') {
                    if (seen.count(temp[j])) {
                        return false;
                    }
                    seen.insert(temp[j]);
                    numero = (i / 3) * 3 + (j / 3);
                    auto it = memory.equal_range(temp[j]);
                    doublon.insert(numero);
                    for (auto itr = it.first; itr != it.second; itr++) {
                        if (doublon.count(itr->second)) {
                            return false;
                        }
                        doublon.insert(itr->second);
                    }
                    doublon.clear();
                    memory.insert({ temp[j], numero });
                }
            }
            seen.clear();
        }

        return true;
    }
};

class SolutionOptimal { //Not my solution
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // Sets to track seen numbers for rows, columns, and sub-boxes
        vector<unordered_set<char>> rows(9), cols(9), boxes(9);

        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) {
                char num = board[i][j];
                if (num == '.') continue; // Skip empty cells

                // Calculate the box index
                int boxIndex = (i / 3) * 3 + (j / 3);

                // Check if the number already exists in the row, column, or box
                if (rows[i].count(num) || cols[j].count(num) || boxes[boxIndex].count(num)) {
                    return false;
                }

                // Insert the number into the respective row, column, and box sets
                rows[i].insert(num);
                cols[j].insert(num);
                boxes[boxIndex].insert(num);
            }
        }

        return true;
    }
};

int main()
{
    Solution sol;
    vector<vector<char>> board={{'.', '.', '.', '.', '5', '.', '.', '1', '.'}, 
                                {'.', '4', '.', '3', '.', '.', '.', '.', '.'}, 
                                {'.', '.', '.', '.', '.', '4', '.', '.', '1'}, 
                                {'8', '.', '.', '.', '.', '.', '.', '2', '.'}, 
                                {'.', '.', '2', '.', '7', '.', '.', '.', '.'}, 
                                {'.', '1', '5', '.', '.', '.', '.', '.', '.'}, 
                                {'.', '.', '.', '.', '.', '2', '.', '.', '.'}, 
                                {'.', '2', '.', '9', '.', '.', '.', '.', '.'}, 
                                {'.', '.', '4', '.', '.', '.', '.', '.', '.'}};

    cout << sol.isValidSudoku(board);
}
