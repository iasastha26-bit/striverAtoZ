#include<iostream>
#include<vector>
#include<queue>
using namespace std;
void bfs(queue<pair<int,int>> &q ,vector<vector<int>>&edges,int r , int c , int n , int m , vector<vector<bool>> &visited ){
    visited[r][c]= true;
    q.push({r,c});
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        // check all 8 neighbours (delRow from -1 to +1 , delCol from -1 to +1 )
        for(int delRow = -1 ; delRow <=1 ; delRow++  ){
            for(int delCol = -1; delCol <=1 ; delCol++ ){
                int newRow = row+ delRow;
                int newCol = col + delCol ;
                if(newRow >= 0 && newRow < n && newCol >=0 && newCol < m && 
                !visited[newRow][newCol] && edges[newRow][newCol] == 1 ){
                    visited[newRow][newCol] = true;
                    q.push({newRow , newCol});
            }
        }
    }
}
}
int numberofIslands(vector<vector<int>>&edges){
int n = edges.size();
int m = edges[0].size();
int islandCount = 0 ;
vector<vector<bool>> visited(n,vector<bool>(m,false));
queue<pair<int,int>> q;
for(int i =0 ; i< n ;i++){
    for(int j = 0 ; j<m ; j++){
        if(!visited[i][j] && edges[i][j] == 1){
            islandCount++;
            bfs(q,edges, i , j , n , m , visited);
        }
    }
}
return islandCount;
}
int main(){
    vector<vector<int>>edges = {{1,1,1,0,1} , {1,0,0,0,0} , 
{1,1,1,0,1} , {0,0,0,1,1}};
cout << numberofIslands(edges) << " ";
return 0 ;
}