class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> dist(n, vector<int>(m,1e9));
        dist[0][0] = 0;
        priority_queue<
        pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>> >pq;
        pq.push({0,{0,0}});
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int effort = it.first;
            int r = it.second.first;
            int c = it.second.second;
             if(r == n-1 && c == m-1)
                return effort;

            int dr[] = {-1,0,1,0};
            int dc[] = {0,1,0,-1};
            for(int i = 0; i <4; i++){
                int row = r + dr[i];
                int col = c + dc[i];
                if(row >= 0 && row < n && col >= 0 && col < m){
                    int diff = abs(heights[r][c] - heights[row][col]);
                    int neweffort = max(effort,diff);

                 if(neweffort < dist[row][col]){
                 dist[row][col] = neweffort;
                    pq.push({neweffort,{row,col}});

                }    
                }
               
                
                
            }


        }
        return -1;
    }
};