#include<iostream>
#include<queue>
#include<vector>
#include<unordered_map>
#include<list>
using namespace std;

vector<int> courseSchedule2(vector<vector<int>>& edges , int v){
unordered_map<int, list<int>> adjList;
vector<int> indegree(v );
vector<int> ans;
for(int i = 0 ; i< edges.size() ; i++){
    int u = edges[i][0];
    int V = edges[i][1];
    adjList[V].push_back(u);
}
for(auto i: adjList){
    for(auto j :i.second){
        indegree[j]++;
    }
}
queue<int>q;
for(int i = 0 ; i< v ;i++){
    if(indegree[i] == 0){
        q.push(i);
    }
}
while(!q.empty()){
    int temp = q.front();
    q.pop();
    ans.push_back(temp);
    for(auto nbr : adjList[temp]){
        indegree[nbr] --;
        if(indegree[nbr] == 0){
            q.push(nbr);
        }
    }
}
// if a cycle exists , return an empty vector
if(ans.size() == v) return ans;
return{};
}
int main(){
    vector<vector<int>> edges = {{1,0},{2,1},{3,2}};
    int v = 4;
    vector<int> result=  courseSchedule2(edges, v);
    for(int x : result){
        cout << x << " ";
    }
    return 0 ;
}