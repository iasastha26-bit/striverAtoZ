#include<iostream>
#include<vector>
using namespace std;
void dfs(vector<vector<string>>& mat,vector<vector<bool>>&visited,
int row ,int col , int delrow[] ,int delcol[]){
    visited[row][col] = true;
    int n = mat.size();
    int m = mat[0].size();
    for(int i = 0 ; i< 4 ; i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow >= 0 && nrow < n && 
        ncol >=0 && ncol < m && mat[nrow][ncol] == "o"&& !visited[nrow][ncol]  ){
            dfs(mat , visited , nrow , ncol , delrow ,delcol);
        }
    }
}
vector<vector<string>> surroundingRegion(vector<vector<string>>& mat){
int n = mat.size();
int m = mat[0].size();
int delrow[] = {-1 ,0 ,0 , 1};
int delcol[] = {0 , -1 , 1 ,0};
vector<vector<bool>>visited(n,vector<bool>(m,false));
// checking first and last rows if they have 0 
for(int j = 0 ; j < m ; j ++){
    if(!visited[0][j] &&  mat[0][j] == "o"){
        dfs( mat , visited , 0 , j , delrow ,delcol);
    }
    else if(!visited[n-1][j] && mat[n-1][j] == "o"){
        dfs(mat , visited , n-1 , j , delrow, delcol);
    }
}
// checking first and last columns if they have o
for(int i = 0 ; i < n ; i++){
    if(!visited[i][0] && mat[i][0] == "o"){
        dfs(mat , visited , i ,0 , delrow,delcol);
    }
    else if(!visited[i][m-1] && mat[i][m-1] == "o"){
        dfs(mat , visited , i ,m-1 , delrow,delcol);
    }
}
for(int i =0 ; i< n ;i++){
    for(int j = 0 ; j< m ; j++){
        if(!visited[i][j] && mat[i][j] == "o"){
            mat[i][j]= "x";
        }
    }
}
return mat;
}
int main(){
    vector<vector<string>>mat = {{"x","x","x","x"},
{"x","o","o","x"},
{"x","x","o","x"},{"x","o","x","x"}};
vector<vector<string>>result = surroundingRegion(mat);
for(int i = 0 ; i< result.size() ; i++){
    for(int j = 0 ; j< result[0].size() ; j++){
        cout << result[i][j] << " ";
    }
    cout << endl;
}
return 0 ;
}