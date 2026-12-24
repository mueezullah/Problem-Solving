class Solution {
public:
    // APPROAH 1 (DFS)
    // TC -> O(n * m)
    // SC -> O(n * m)

    // void DFS(vector<vector<int>>& grid, int& count, int i, int j, int n, int m){
    //     if(i < 0 || j < 0 || i >= n || j >= m || grid[i][j] == 0){
    //         count++;
    //         return;
    //     }

    //     if(grid[i][j] == -1){
    //         return;
    //     }

    //     grid[i][j] = -1; // visit marked

    //     DFS(grid, count, i+1, j, n, m);
    //     DFS(grid, count, i-1, j, n, m);
    //     DFS(grid, count, i, j+1, n, m);
    //     DFS(grid, count, i, j-1, n, m);
    // }

    // APPROACH 2 (BFS)
    // TC -> O(n * m)
    // SC -> O(n * m)

    // void BFS(vector<vector<int>>& grid, int& count, int i, int j, int n, int m){

    //     vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    //                            // {i+1, j}, {i-1, j}, {i, j+1}, {i, j-1};
    //     queue<pair<int, int>> q;
    //     q.push({i, j});

    //     grid[i][j] = -1;

    //     while(!q.empty()){
    //         auto [x, y] = q.front();
    //         q.pop();

    //         for(auto dir : directions){
    //             int new_i = x + dir[0];
    //             int new_j = y + dir[1];

    //             if(new_i < 0 || new_j < 0 || new_i >= n || new_j >= m || grid[new_i][new_j] == 0){
    //                 count++;
    //             } else if(grid[new_i][new_j] == -1){
    //                 continue;
    //             } else {
    //                 q.push({new_i, new_j});
    //                 grid[new_i][new_j] = -1;
    //             }
    //         }
    //     }

    // }

    // APPROACH 3 (Maths + counting)
    // TC -> O(n * m)
    // SC -> O(1)

    void mathsCounting(vector<vector<int>>& grid, int& count, int i, int j, int n, int m){

        if(i + 1 >= n || grid[i+1][j] == 0){
            count++;
        }

        if(i - 1 < 0 || grid[i-1][j] == 0){
            count++;
        }

        if(j - 1 < 0 || grid[i][j-1] == 0){
            count++;
        }

        if(j + 1 >= m || grid[i][j+1] == 0){
            count++;
        }

    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int count = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == 1){
                    // DFS(grid, count, i, j, n, m);
                    // BFS(grid, count, i, j, n, m);
                    mathsCounting(grid, count, i, j, n, m);
                }
            }
        }

        return count;
    }
};