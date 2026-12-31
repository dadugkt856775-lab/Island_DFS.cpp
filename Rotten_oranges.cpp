#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {

    vector<vector<int>> grid = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    int rows = grid.size();
    int cols = grid[0].size();

    queue<pair<int, int>> q;
    int fresh = 0, time = 0;

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            if (grid[i][j] == 2)
                q.push({i, j});

            else if (grid[i][j] == 1)
                fresh++;
        }
    }

    while (!q.empty() && fresh > 0) {

        int size = q.size();
        time++;

        for (int i = 0; i < size; i++) {

            auto [x, y] = q.front();
            q.pop();

            for (int d = 0; d < 4; d++) {

                int nx = x + dx[d];
                int ny = y + dy[d];

                if (nx >= 0 && nx < rows &&
                    ny >= 0 && ny < cols &&
                    grid[nx][ny] == 1) {

                    grid[nx][ny] = 2;
                    fresh--;

                    q.push({nx, ny});
                }
            }
        }
    }

    if (fresh == 0)
        cout << "Minimum Time = " << time;
    else
        cout << "All oranges cannot become rotten";

    return 0;
}
