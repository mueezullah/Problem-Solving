class Solution {
public:
    // bool topologicalSortBFS(int n, unordered_map<int, vector<int>>& adj, vector<int>& inDegree){

    //     queue<int> q;
    //     int count = 0;
        
    //     for(int i = 0; i < n; i++){
    //         if(inDegree[i] == 0){
    //             count++;
    //             q.push(i);
    //         }
    //     }

    //     while(!q.empty()){
    //         int u = q.front();
    //         q.pop();

    //         for(int v : adj[u]){
                
    //             inDegree[v]--;

    //             if(inDegree[v] == 0){
    //                 count++; 
    //                 q.push(v);
    //             }

    //         }
    //     }
        
    //     return (count == n);
    // }

    bool isCycleDFS(unordered_map<int, vector<int>>& adj, vector<bool>& visited, vector<bool>& inRecursion, int u){
        visited[u] = true;
        inRecursion[u] = true;

        for(int v : adj[u]){
            if(!visited[v] && isCycleDFS(adj, visited, inRecursion, v)){
                return true;
            }
            else if(inRecursion[v] == true){
                return true;
            }
        }
        inRecursion[u] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // APPROACH 1
        // TC -> O()
        // SC -> O()

        // unordered_map<int, vector<int>> adj;
        // vector<int> inDegree(numCourses, 0);

        // for(auto vec : prerequisites){
        //     int a = vec[0];
        //     int b = vec[1];

        //     adj[b].push_back(a);
        //     inDegree[a]++;
        // }

        // return topologicalSortBFS(numCourses, adj, inDegree);

        // APPROACH 2
        // TC -> O()
        // SC -> O()

        unordered_map<int, vector<int>> adj;
        vector<bool> visited(numCourses, false);
        vector<bool> inRecursion(numCourses, false);

        for(auto vec : prerequisites){
            int a = vec[0];
            int b = vec[1];

            adj[b].push_back(a);
        }

        for(int i = 0; i < numCourses; i++){
            if(!visited[i] && isCycleDFS(adj, visited, inRecursion, i)){
                return false;
            }
        }
        return true;
    }
};