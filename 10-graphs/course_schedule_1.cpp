#include<iostream>
#include<queue>
#include<vector>
#include<unordered_map>
#include<list>
using namespace std;
bool bfs(int node ,unordered_map<int, list<int>>& adjList ,vector<int>&visited ,queue<int>&q ,vector<int>&parent ){
visited[node] = true;
q.push(node);
while(!q.empty()){
    int temp = q.front();
    q.pop();
    for( auto nbr : adjList[temp] ){
        if(!visited [nbr]){
            q.push(nbr);
            parent[nbr] = temp;
        }
        if(visited[nbr] == true && parent[temp] != nbr ){
            return true;
        }
    }
}
return false;
}
bool courseSchedule1(vector<vector<int>>& edges , int v){
unordered_map<int, list<int>> adjList;
vector<int>visited(v,false);
vector<int> parent (v ,-1);
for(int i = 0 ; i< edges.size() ; i++){
    int u = edges[i][0];
    int v = edges[i][1];
    adjList[v].push_back(u);
}
queue<int>q;
for(int i = 0 ; i< v; i++){
    if(!visited [i]){
       if( bfs(i , adjList , visited , q , parent)){
        return false;
       }
    }
}
return true;
}
int main(){
    vector<vector<int>> edges = {{1,0},{2,1},{3,2}};
    int v = 4;
    cout << courseSchedule1(edges, v);
    return 0 ;
}