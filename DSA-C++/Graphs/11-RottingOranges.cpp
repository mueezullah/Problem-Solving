class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        // TC -> O(n * m)
        // SC -> O(n * m)
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        queue<pair<int, int>> q;
        int freshCount = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(grid[i][j] == 2){
                    q.push({i, j});
                } else if(grid[i][j] == 1){
                    freshCount++;
                }
            }
        }

        if(freshCount == 0){
            return 0;
        }

        int minutes = 0;

        while(!q.empty()){
            int size = q.size();

            for(int it = 0; it < size; it++){
                auto [x, y] = q.front();
                q.pop();

                int i = x;
                int j = y;

                for(auto dir : directions){
                    
                    int new_i = i + dir[0];
                    int new_j = j + dir[1];

                    if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m && grid[new_i][new_j] == 1){
                        
                        grid[new_i][new_j] = 2;
                        q.push({new_i, new_j});
                        freshCount--;
                    }
                }
            }

            minutes++;
        }

        return freshCount == 0 ? (minutes - 1) : -1;
    }
};