#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {

    vector<vector<int>> maze = {
        {0, 0, 1, 0},
        {1, 0, 1, 0},
        {0, 0, 0, 0},
        {0, 1, 1, 0}
    };

    int rows = maze.size();
    int cols = maze[0].size();

    vector<vector<int>> dist(
        rows, vector<int>(cols, -1)
    );

    queue<pair<int, int>> q;

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};

    // Source position
    q.push({0, 0});
    dist[0][0] = 0;

    while (!q.empty()) {

        auto [x, y] = q.front();
        q.pop();

        if (x == rows - 1 && y == cols - 1)
            break;

        for (int d = 0; d < 4; d++) {

            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx >= 0 && nx < rows &&
                ny >= 0 && ny < cols &&
                maze[nx][ny] == 0 &&
                dist[nx][ny] == -1) {

                dist[nx][ny] = dist[x][y] + 1;

                q.push({nx, ny});
            }
        }
    }

    if (dist[rows - 1][cols - 1] == -1)
        cout << "No Path Found";
    else
        cout << "Shortest Path Length = "
             << dist[rows - 1][cols - 1];

    return 0;
}
