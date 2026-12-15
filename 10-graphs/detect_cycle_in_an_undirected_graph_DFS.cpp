#include<iostream>
#include<vector>
using namespace std;
bool dfs(vector<vector<int>>&adjList ,int v , int node, vector<int> &visited , vector<int>&parent ){
    visited[node] = true;
    for(auto nbr : adjList[node] ){
        if(!visited[nbr]){
            parent[nbr] = node;
            if(dfs(adjList , v , nbr , visited ,parent)){
                return true;
            }
        }
        else if( visited[nbr] == true && parent[node] !=nbr ){
            return true;
        }
    }
    return false;
}
bool iscyclePresent(vector<vector<int>>&adjList , int v){
vector<int> visited(v,false);
vector<int>parent(v , -1);
for(int i = 0 ; i< v ; i++){
    if(!visited[i]){
        if(dfs(adjList , v , i , visited , parent)){
            return true;
        }
    }
}
return false;
}
int main(){
    vector<vector<int>> adjList= {{1,3},
{0,2,4},{1,5},{0,4},{1,3,5},{2,4}};
int v = 6;
cout << iscyclePresent(adjList , v);
return 0 ;
}