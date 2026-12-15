#include<iostream>
#include<vector>
#include<queue>
using namespace std;
bool bfs(vector<vector<int>>&edges,int node, int v,vector<int>&visited,queue<int>&q ,vector<int>&parent){
visited[node]= true;
q.push(node);
while(!q.empty()){
    int temp = q.front();
    q.pop();
    for(auto nbr : edges[temp] ){
        if(!visited[nbr])
        {parent[nbr] = temp;
        visited[nbr] = true;
        q.push(nbr);
    }
    else if( visited[nbr] == true && parent[temp] != nbr ){
        return true;
    }
    }
}
return false;
}
bool cycleisPresent(vector<vector<int>>&edges ,int v){
vector<int>visited(v, false);
queue<int>q;
vector<int>parent(v,-1);
for(int i = 0 ; i< v; i++){
    if(!visited[i] ){
     if(bfs(edges ,i, v , visited ,q , parent)){
        return true;
     }
    }
}
return false;
}
int main(){
    vector<vector<int>>edges = {{1,3},{0,2,4},{1,5},{0,4},{1,3,5},{2,4}};
    int v = 6;
    cout << cycleisPresent(edges , v);
    return 0 ;
}