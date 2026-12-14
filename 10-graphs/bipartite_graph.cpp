#include<iostream>
#include<vector>
#include<queue>
#include<list>
#include<unordered_map>
using namespace std;
bool isBipartiteGraph(vector<vector<int>>&edges , int V){
unordered_map<int,list<int>> adjList;
vector<int> setColor(V , -1);
for(int i = 0 ; i < edges.size() ; i++){
    int u = edges[i][0];
    int v= edges[i][1];
    adjList[u].push_back(v);
    adjList[v].push_back(u);
}
// Outer loop handles disconnected components
for(int start = 0 ; start < V ; start++ ){
    if(setColor[start] == -1 ){
        queue<int>q;
        q.push(start);
        setColor[start] = 0 ;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto nbr : adjList[node]){
                // case 1: neighbours not coloured yet -> give opposite color
                if(setColor[nbr]== -1 ){
                    setColor[nbr] = !setColor[node];
                    q.push(nbr);
                }
                // case 2 : Neighbour already colored -> check for conflict
                else if( setColor[nbr] == setColor[node] ){
                    return false;
                }
            }
        }
    }
}
return true;
}
int main(){
    vector<vector<int>>edges = {{0,1},{0,3},{1,2},{2,3}};
    int v = 4;
    cout << isBipartiteGraph(edges, v);
    return 0 ;
}