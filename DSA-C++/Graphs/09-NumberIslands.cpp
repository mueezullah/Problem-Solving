class Solution {
public:
    // APPROACH 1
    // TC -> O(n * m)
    // SC -> O(n * m)

    // void DFS(vector<vector<char>>& grid, int i, int j, int n, int m){

    //     if(i < 0 || j < 0 || j >= m || i >= n || grid[i][j] != '1'){
    //         return;
    //     }

    //     grid[i][j] = '$'; // Mark Visited

    //     DFS(grid, i + 1, j, n, m); // down
    //     DFS(grid, i - 1, j, n, m); // up
    //     DFS(grid, i, j + 1, n, m); // right
    //     DFS(grid, i, j - 1, n, m); // left
    // }

    // APPROACH 2
    // TC -> O(n * m)
    // SC -> O(n * m)
    void BFS(vector<vector<char>>& grid, int i, int j, int n, int m){
        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
                                  // {i+1, j}, {i-1, j}, {i, j+1}, {i, j-1};
        queue<pair<int, int>> q;
        q.push({i, j});

        grid[i][j] = '$';

        while(!q.empty()){
            auto [x, y] = q.front();
            q.pop();

            for(auto dir : directions){
                int new_i = x + dir[0];
                int new_j = y + dir[1];

                if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m && grid[new_i][new_j] == '1'){
                    
                    grid[new_i][new_j] = '$';
                    q.push({new_i, new_j});
                }
                
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int count = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == '1'){
                    // DFS(grid, i, j, n, m);
                    BFS(grid, i, j, n, m);
                    count++;
                }
            }
        }

        return count;
    }
};