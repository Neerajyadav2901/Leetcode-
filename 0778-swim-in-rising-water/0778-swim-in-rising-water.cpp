class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
       int n = grid.size();
       int m = grid[0].size();
       vector<vector<int>>dist(n,vector<int>(m,1e9));
       dist[0][0] = grid[0][0];
       priority_queue<
       pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,
       greater<pair<int,pair<int,int>>> >pq;
       pq.push({grid[0][0],{0,0}});
       while(!pq.empty()){
        auto it = pq.top();
        pq.pop();
        int time = it.first;
        int r = it.second.first;
        int c = it.second.second;
        if(r== n-1 && c == m-1) return time;
        if(time > dist[r][c]) continue;
        int dr[] = {-1,0,1,0};
        int dc[] = {0,1,0,-1};
        for(int i = 0; i < 4; i++){
            int row = r + dr[i];
            int col = c + dc[i];
          
            if(row >= 0 && row < n && col >= 0 && col < m){
               int newtime = max(time,grid[row][col]);
            
            if(newtime < dist[row][col]){
               dist[row][col] = newtime;
               pq.push({newtime,{row,col}}); 
            }
            }

        }

        
       }
       return -1;

    }
};
