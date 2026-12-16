#include<iostream>
#include<stack>
#include<vector>
#include<unordered_map>
#include<list>
using namespace std;
void dfs(int node , unordered_map<int,list<int>> &adjList ,stack<int>&s,vector<int> &visited,int v ){
    visited[node] = true;
    for(auto nbr : adjList[node] ){
        if(!visited[nbr])
        dfs(nbr ,adjList , s, visited , v );
    }
    s.push(node);
}
vector<int> topoSort(vector<vector<int>>&edges , int v){
    unordered_map<int,list<int>> adjList;
    vector<int> ans;
    stack<int>s;
    for(int i = 0 ; i < edges.size() ; i++){
        int u = edges[i][0];
        int v = edges[i][1];
        adjList[u].push_back(v);
    }
    vector<int> visited(v, false);
    for(int i = 0 ;i< v ; i++ ){
        if(!visited[i]){
            dfs(i , adjList  , s ,visited ,v );
        }
    }
    while(!s.empty()){
        int temp = s.top();
        ans.push_back(temp);
        s.pop();
    }
    return ans;
}
int main(){
    vector<vector<int>> edges = {{0,1},{0,3},{1,2},{3,2}};
    int v = 4;
    vector<int>result = topoSort(edges , v);
    for(int x : result ){
        cout << x << " ";
    }
    return 0 ;
}