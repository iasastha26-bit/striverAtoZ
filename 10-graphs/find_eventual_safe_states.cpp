#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
using namespace std;
bool dfs(vector<vector<int>>&adjList , vector<bool>&visited , vector<int>&pathVisited , vector<int>&check , int node){
    visited[node] = true;
    pathVisited[node] = 1 ;
    check[node] = 0;
    for(auto nbr : adjList[node]){
        if(!visited[nbr]){
            if(dfs(adjList,visited , pathVisited , check , nbr) == true){
                // Cycle found downstream -> current node is also unsafe
                return true;
            }
        }
            else if(pathVisited[nbr] == 1 ){
                // Back-edge to current path -> cycle found !
                return true;
        }
    }
    // No cycle found on any path from this node -> it is safe!
    check[node] = 1;
    pathVisited[node] = 0 ;
    return false;
}
vector<int> findEventualSafeStates(vector<vector<int>>&adjList ,int v){
vector<bool> visited(v,false);
vector<int> pathVisited(v,0);
vector<int>check(v,0);
vector<int> ans;
for(int i = 0 ; i< v ; i++){
if(!visited[i]){
    dfs(adjList,visited ,pathVisited, check ,i);
}
}
for(int i = 0 ; i< v ; i++){
    if(check[i] ==1){
        ans.push_back(i);
    }
}
return ans;
}
int main(){
    vector<vector<int>> adjList = {{1,2} ,{2,3} , {5},{0},{5},{},{}};
    int v = 7;
    vector<int> result = findEventualSafeStates(adjList , v);
    for(int x : result){
        cout << x << " ";
    }
    return 0 ;
}