class Solution {
public:
    bool dfs(int node, vector<int>& vis, vector<vector<int>>& adj){
        if(vis[node] == 1){
            return false;
        }

        if(vis[node] == 2){
            return true;
        }

        vis[node] = 1;
        for(int neighbour : adj[node]){
            if(dfs(neighbour,vis,adj) == false){
                return false;
            }
        }
        vis[node] = 2;
        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for(auto &p : prerequisites){
            int course = p[0];
            int pre = p[1];
            adj[pre].push_back(course);
        }

        vector<int> vis(numCourses, 0);

        for(int i = 0; i < numCourses; i++){
            if(vis[i] == 0){
                if(!dfs(i, vis, adj)){
                    return false;
                }
            }
        }
        return true;
        
    }
};