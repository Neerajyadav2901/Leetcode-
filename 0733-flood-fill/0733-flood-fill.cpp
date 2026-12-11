class Solution {
public:
     void dfs(int i,int j ,vector<vector<int>> &image,int originalcolor, int color){
        if(i < 0 || j <0 || i >= image.size() || j >= image[0].size() || image[i][j] != originalcolor){
            return;
        }
        image[i][j] = color;
        dfs(i-1,j,image,originalcolor, color);
        dfs(i+1,j, image,originalcolor, color);
        dfs(i ,j-1,image,originalcolor, color);
        dfs(i, j+1, image,originalcolor, color);
     }


    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int originalcolor = image[sr][sc];
       if(originalcolor == color){
        return image;
       } 
       
         dfs(sr,sc,image,originalcolor, color);
         return image;
    }
};