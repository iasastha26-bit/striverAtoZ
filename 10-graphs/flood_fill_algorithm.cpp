#include<iostream>
#include<vector>
#include<queue>
using namespace std;
void bfs(int sr , int sc ,vector<vector<int>>& image , vector<vector<int>>& visited  ,int newColor , int iniColor ){
    int n = image.size();
    int m = image[0].size();
    queue<pair<int,int>>q;
    q.push({sr,sc});
    visited[sr][sc] =1;
    image[sr][sc] = newColor;
    // Direction vectors for Up , Right , Down , Left
    int delRow[] = {-1,0,1,0};
    int delCol[] = { 0 ,1,0 ,-1};
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        // check all 4 neighbours
        for(int i = 0 ; i< 4 ; i++){
            int nrow = row + delRow[i];
            int ncol = col + delCol[i];
            // Check valid boundaries , unvisited , and matching initial color
            if(nrow >= 0 && nrow < n && ncol >=0 && ncol < m &&
            !visited[nrow][ncol] && image[nrow][ncol] == iniColor ){
                visited[nrow][ncol] = 1;
                image[nrow][ncol ] = newColor;
                q.push({nrow , ncol});
            }
        }
    }
}
vector<vector<int>> floodFill(vector<vector<int>>&image , int sr , int sc , int newColor){
    int iniColor = image[sr][sc];
    // if the starting pixel already has the target color , no change needed
    if(iniColor == newColor ) return image;
    int n = image.size();
    int m = image[0].size();
    vector<vector<int>> visited(n, vector<int>(m,0) );
    bfs(sr , sc , image , visited , newColor , iniColor );
    return image;
}
int main(){
    vector<vector<int>>image = {
        {0,1,0},
        {1,1,0},
        {0,0,1}
    };
    int sr = 2 , sc = 2;
    int newColor = 2;
    vector<vector<int>> result = floodFill(image, sr, sc, newColor);
    
    for (int i = 0; i < result.size(); i++) {
        for (int j = 0; j < result[0].size(); j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}