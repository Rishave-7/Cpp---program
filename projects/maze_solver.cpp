#include <iostream>
#include <vector>
using namespace std;

int rows, cols;
vector<vector<int>> maze;
vector<vector<int>> visited;

int dx[] = {1, -1, 0, 0};  // Down, Up, Right, Left
int dy[] = {0, 0, 1, -1};

bool isSafe(int x, int y) {
    return (x >= 0 && y >= 0 && x < rows && y < cols && maze[x][y] == 0 && !visited[x][y]);
}

bool dfs(int x, int y, int endX, int endY) {
    if (x == endX && y == endY) {
        maze[x][y] = 2;  // mark as part of path
        return true;
    }

    visited[x][y] = 1;
    maze[x][y] = 2;  // mark as part of path

    for (int i = 0; i < 4; i++) {
        int newX = x + dx[i];
        int newY = y + dy[i];
        if (isSafe(newX, newY) && dfs(newX, newY, endX, endY)) {
            return true;
        }
    }

    maze[x][y] = 0; // backtrack
    return false;
}

int main() {
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    maze.resize(rows, vector<int>(cols));
    visited.resize(rows, vector<int>(cols, 0));

    cout << "Enter the maze (0=path, 1=wall):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> maze[i][j];
        }
    }

    int startX, startY, endX, endY;
    cout << "Enter start coordinates (row col): ";
    cin >> startX >> startY;
    cout << "Enter end coordinates (row col): ";
    cin >> endX >> endY;

    if (dfs(startX, startY, endX, endY)) {
        cout << "Path found:\n";
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (maze[i][j] == 2) cout << "* ";
                else if (maze[i][j] == 1) cout << "# ";
                else cout << ". ";
            }
            cout << "\n";
        }
    } else {
        cout << "No path found!" << endl;
    }

    return 0;
}
