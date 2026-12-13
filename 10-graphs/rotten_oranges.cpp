#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int bfs(int n , int m ,queue<pair<int,int>> &q , vector<vector<bool>> &visited ,
vector<vector<int>>& grid){
int newrow[] = {1,0 ,0 ,-1};
int newcol[] = {0,1,-1,0};
int minutes = 0 ;
while(!q.empty()){
    int sz = q.size();
    bool rottedThisMinute = false;
    // Process all oranges rotting at the current minute
    for(int k = 0 ; k < sz ; k++){
        int r  = q.front().first;
        int c = q.front().second;
        q.pop();
        for(int d = 0 ; d< 4 ; d++){
            int nrow = r + newrow[d];
            int ncol = c + newcol[d];
            if(nrow >= 0 && nrow < n && ncol >=0 && ncol < m &&
            !visited[nrow][ncol] && grid[nrow][ncol] == 1 ){
                visited[nrow][ncol] = true;
                grid[nrow][ncol] = 2;
                q.push({nrow , ncol});
                rottedThisMinute = true;
            }
        }
    }
    // only increment minutes if at least one fresh orange rotted
    if(rottedThisMinute){
        minutes++;
    }
}
return minutes;
}
int numberofMinutes(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<bool>> visited(n , vector<bool>(m , false));
    queue<pair<int,int>> q;
    //1. Push All initially rotten oranges into the queue firs
    for(int i = 0 ; i< n ; i++){
        for(int j = 0 ; j < m ; j++ ){
            if(grid[i][j] ==2 ){
                visited[i][j] = true;
                q.push({i,j});
            }
        }
    }
    //2. Run multi-source BFS once 
    int minutes = bfs(n , m , q, visited , grid );
    // 3. check if any fresh orange is left unrotted
    for(int i = 0 ; i< n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(grid[i][j] ==1){
                return -1;
            }
        }
    }
    return minutes;
}
int main(){
    vector<vector<int>> grid = {{2,1,1} , {1,1,0} ,{ 0 ,1,1}};
    cout << numberofMinutes(grid);
    return 0 ;
}