class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        // TC -> O(n * m)
        // SC -> O(n * m)
        int n = isWater.size();
        int m = isWater[0].size();

        vector<vector<int>> ans(n, vector<int>(m, -1));
        queue<pair<int, int>> q;
        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                
                if(isWater[i][j] == 1){
                    ans[i][j] = 0;
                    q.push({i, j});
                }
            }
        }
        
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

                    if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m && ans[new_i][new_j] == -1){
                        ans[new_i][new_j] = ans[i][j] + 1;
                        q.push({new_i, new_j});
                    }
                }
            }
        }

        return ans;
    }
};