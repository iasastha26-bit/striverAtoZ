#include <iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<queue>
using namespace std;
void bfs(int node ,unordered_map<int,list<int>> &adjList ,vector<bool>& visited,vector<int>& result,
queue<int>&q){
q.push(node);
visited[node] =true;
while(!q.empty()){
        int temp = q.front();
        q.pop();
        result.push_back(temp);
        for(auto nbr: adjList[temp]){
        if(!visited[nbr]){
            q.push(nbr);
            visited[nbr] =1;
        }
        else{
            continue;
        }
    }
}
}
vector<int> BFS(vector<vector<int>>&edges , int v){
    unordered_map<int,list<int>> adjList;
    vector<int> result ;
    vector<bool> visited(v, false);
    queue<int>q;
    for(int i = 0 ; i< edges.size() ; i++){
    int u = edges[i][0];
    int v = edges[i][1];
    adjList[u].push_back(v);
    adjList[v].push_back(u);
    }
    for(int i = 0 ; i< v ; i++){
        if(!visited[i]){
        bfs(i , adjList , visited , result , q);
        }
    }
    return result;
    }
    int main(){
        vector<vector<int>>edges = {{0,1} , {1,2} , {2,4} ,{2,3}};
        int v = 5;
        vector<int>result = BFS(edges , v);
        for(int x : result){
            cout << x << " ";
        }
        return 0 ;
    }