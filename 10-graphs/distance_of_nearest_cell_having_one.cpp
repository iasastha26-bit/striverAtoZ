#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<int>> nearest(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    // visited matrix and distance answer matrix 
    vector<vector<int>> vis(n, vector<int>(m,0));
    vector<vector<int>> dist(n, vector<int>(m,0));
    // Queue stores : {{row, col} , steps}
    queue<pair<pair<int,int>,int>>q;
    // step 1 : push all 1s into the queue with distance 0
    for(int i = 0 ; i< n ; i++){
        for(int j = 0 ; j< m ; j++){
            if(grid[i][j]==1 ){
                q.push({{i,j},0});
                vis[i][j]= 1;
            }
        }
    }
    // Direction arrays for up , right , down , left
    int delRow[] = {-1 ,0 , +1 , 0};
    int delCol[] = {0 , +1  , 0 , -1};
    // Step 2 : Standard Multi-Source BFS
    while(!q.empty()){
        int row = q.front().first.first;
        int col = q.front().first.second;
        int steps = q.front().second;
        q.pop();
        // Record the shortest distance for this cell 
        dist[row][col] = steps;
        // Traverse the 4 immediate neighbours
        for(int i = 0 ; i< 4 ; i++){
           int nrow = row + delRow[i];
           int ncol = col + delCol[i];
           if(nrow >=0 && nrow <  n && ncol >=0 && ncol < m
        && vis[nrow][ncol] ==0 ){{
            vis[nrow][ncol] = 1;
            q.push({{nrow , ncol} , steps+1});
        }
        }
    }
}
return dist;
}
int main(){
vector<vector<int>> edges = {{0,1,1,0} ,
{1,1,0,0} , {0,0,1,1}};
vector<vector<int>> result = nearest(edges);
for(int i = 0 ; i< result.size() ; i++){
    for(int j = 0 ; j< result[0].size() ; j++){
        cout<< result[i][j]<< " ";
    }
    cout << endl;
}
return 0 ;
}