class Solution {
public:
    // APPROACH 1
    // TC -> O(n * m)
    // SC -> O(n * m)

    // int DFS(vector<vector<int>>& grid, int i, int j, int n, int m){
    //     if(i < 0 || j < 0 || i >= n || j >= m || grid[i][j] != 1){
    //         return 0;
    //     }

    //     int count = 1;
    //     grid[i][j] = -1;

    //     count += DFS(grid, i+1, j, n, m);
    //     count += DFS(grid, i-1, j, n, m);
    //     count += DFS(grid, i, j+1, n, m);
    //     count += DFS(grid, i, j-1, n, m);

    //     return count;
    // }

    // APPROACH 2
    // TC -> O(n * m)
    // SC -> O(n * m)
    int BFS(vector<vector<int>>& grid, int i, int j, int n, int m){
        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
                                  // {i+1, j}, {i-1, j}, {i, j+1}, {i, j-1};
        queue<pair<int, int>> q;
        q.push({i, j});
        grid[i][j] = -1;
        
        int count = 0;

        while(!q.empty()){
            auto [x, y] = q.front();
            q.pop();

            count++;

            for(auto dir : directions){
                int new_i = x + dir[0];
                int new_j = y + dir[1];

                if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m && grid[new_i][new_j] == 1){
                    grid[new_i][new_j] = -1;
                    q.push({new_i, new_j});
                }
            }
        }

        return count;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int maxi = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == 1){
                    // maxi = max(maxi, DFS(grid, i, j, n, m));
                    maxi = max(maxi, BFS(grid, i, j, n, m));
                }
            }
        }

        return maxi;
    }
};