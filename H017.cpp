#include <iostream>
#include <vector>
using namespace std;

int nearBy(int x, int y, int rows, int columns) {
return (x < rows && x >= 0 && y < columns && y >= 0);
}

int checkForDemonPortals(int x, int y, int i, int j, vector<vector<int>>& grid) {
int count = 0;
while (nearBy(x, y, grid.size(), grid[0].size()) && grid[x][y] == 1) {
x += i;
y += j;
count++;
}

return count;
}

int checkNearByDemonPortals(int x, int y, vector<vector<int>>& grid) {
int neighbors = 0;

// Vertically Down
neighbors += checkForDemonPortals(x + 1, y, 1, 0, grid);
// Vertically Up
neighbors += checkForDemonPortals(x - 1, y, -1, 0, grid);
// Horizontally Right
neighbors += checkForDemonPortals(x, y + 1, 0, 1, grid);
// Horizontally Left
neighbors += checkForDemonPortals(x, y - 1, 0, -1, grid);
// Diagonally Down Right
neighbors += checkForDemonPortals(x + 1, y + 1, 1, 1, grid);
// Diagonally Down Left
neighbors += checkForDemonPortals(x + 1, y - 1, 1, -1, grid);
// Diagonally Up Right
neighbors += checkForDemonPortals(x - 1, y + 1, -1, 1, grid);
// Diagonally Up Left
neighbors += checkForDemonPortals(x - 1, y - 1, -1, -1, grid);

return neighbors;
}

int main() {
int rows, columns;
cin >> rows >> columns;
vector<vector<int>> grid(rows, vector<int>(columns, 0));

for (int i = 0; i < rows; i++) {
for (int j = 0; j < columns; j++) {
cin >> grid[i][j];
}
}

cout << "[ ";
for (int i = 0; i < rows; i++) {
for (int j = 0; j < columns; j++) {
if (grid[i][j] == 1) {
cout << "( ( " << i << " , " << j << " ) " << checkNearByDemonPortals(i, j, grid) << "),";
}
}
}
cout << " ]";

return 0;
}
