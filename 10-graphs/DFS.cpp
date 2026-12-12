#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
using namespace std;
void dfs(unordered_map<int, list<int>> &adjList ,vector<bool>&visited , int i , int n ,vector<int>&result){
    visited[i] = true;
    result.push_back(i);
    for(auto nbr : adjList[i]){
        if(!visited[nbr])
       { 
        dfs(adjList , visited ,nbr , n ,result);
    }
    }
}
vector<int> DFS(vector<vector<int>>&edges ,int v ){
    int n = edges.size();
vector<bool>visited (v , false);
unordered_map<int, list<int>> adjList;
vector<int> result;
for(int i =0 ; i< n; i++){
        int u = edges[i][0];
        int v = edges [i][1];
        adjList[u].push_back(v);
        adjList[v].push_back(u);
}
for(int i = 0 ; i< v; i++)
{
if(!visited[i] ){
dfs(adjList , visited ,i  , v , result);
}
}
return result;
}
int main(){
    vector<vector<int>> edges = {{0,4},{4,1},{4,2},{1,5},{5,3},{2,3}};
    int v = 6;
    vector<int> result = DFS(edges ,v);
    for(int i : result){
        cout << i << " ";
    }
    return 0 ;
}