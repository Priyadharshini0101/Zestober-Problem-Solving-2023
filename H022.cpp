#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void solveTheSudokuPuzzles(vector<vector<int>>& sudoku, int k, int l) {
unordered_map<int, int> count;
// Horizontally 3 X 3 matrix
for (int i = 0; i < 9; i++) {
count[sudoku[k][i]]++;
count[sudoku[i][l]]++;
}

// 3 X 3 matrix
int row = k - k % 3;
int col = l - l % 3;
for (int i = row; i < row + 3; i++) {
for (int j = col; j < col + 3; j++) {
count[sudoku[i][j]]++;
}
}

//Check for the value which is not present in it
for (int i = 1; i <= 9; i++) {
if (count[i] == 0) {
std::cout<<sudoku[k][l]<<" ";
sudoku[k][l] = i;

}
}
std::cout<<"\n";
}

int main() {
char input;
vector<pair<int, int>> scratchable;
vector<vector<int>> sudoku(9, vector<int>(9));
for (int i = 0; i < 9; i++) {
for (int j = 0; j < 9; j++) {
cin >> input;
if (input == '?') {
scratchable.push_back(make_pair(i, j));
sudoku[i][j] = 0;
} else {
sudoku[i][j] = input - '0';
}
}
}

for (auto scratch : scratchable) {
solveTheSudokuPuzzles(sudoku, scratch.first, scratch.second);
}

for (int i = 0; i < 9; i++) {
for (int j = 0; j < 9; j++) {
cout << sudoku[i][j] << " ";
}
cout << "\n";
}

return 0;
}
