#include<iostream>
#include<queue>
#include<vector>
#include<list>
#include<unordered_map>
using namespace std;
vector<int> kahnsBFS(vector<vector<int>>& edges , int v){
    unordered_map<int,vector<int>> adjList;
    vector<int> ans;
    queue<int> q;
    for(int i = 0 ; i< edges.size() ; i++){
        int u = edges[i][0];
        int v = edges[i][1];
        adjList[u].push_back(v);
    }
    vector<int> indegree(v+1 );
    for(auto i : adjList){
        for(auto j : i.second){
            indegree[j] ++;
        }
    }
    for(int i = 1 ; i<= v; i++){
        if(indegree[i] == 0){
            q.push(i);
        }
    }
    while(!q.empty()){
        int temp = q.front();
        q.pop();
        ans.push_back(temp);
        for(auto nbr : adjList[temp]){
            indegree[nbr]--;
            if(indegree[nbr] == 0){
                q.push(nbr);
            }
        }
    }
return ans;
}
int main(){
    vector<vector<int>> edges = {{1,2},{1,3},{2,5},{3,5},{5,4}};
    int v = 5;
    vector<int> result = kahnsBFS(edges , v);
    for(int x :result){
        cout << x << " ";
    }
    return 0 ;
}