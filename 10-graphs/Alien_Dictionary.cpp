#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<queue>
using namespace std;
string alienOrder(vector<string>&words){
   vector<bool > present (26,false);
   vector<int > indegree(26,0);
   vector<vector<int>> adjList(26);
   int totalUnique = 0 ;
   for(int i = 0 ; i< words.size() ; i++){
    string word = words[i];
    for(int j = 0 ; j< word.length(); j++){
        char c = word[j];
        int idx = c-'a';
        if(!present[idx]){
            present [idx] = true;
            totalUnique ++;
        }
    }
   }
   for(int i = 0 ; i< words.size()-1 ; i++){
    string w1 = words[i];
    string w2 = words [i+1];
    int minlen = min(w1.length(), w2.length());
    bool mismatch = false;
    for(int j = 0 ; j < minlen ; j++){
        if(w1[j] != w2[j] ){
            int u = w1[j]- 'a';
            int v = w2[j] - 'a';
           adjList[u].push_back(v);
           indegree[v]++;
           mismatch = true;
           break;
        }
    }
    // Prefix trap check : eg. "abcd" before "abc"
    if(!mismatch && w1.size()>w2.size() ){
        return "";
    }
   }
   queue<int> q;
   string result = "";
   for(int i = 0 ; i< 26 ; i++){
    if(present[i] && indegree[i] == 0){
        q.push(i);
    }
   }
   while(!q.empty()){
    int temp = q.front();
    q.pop();
    result.push_back(char(temp + 'a'));
    for(auto nbr : adjList[temp]){
        indegree[nbr]--;
        if(indegree[nbr] == 0){
            q.push(nbr);
        }
    }
   }
   // Step 4: Cycle check
   if((int) result.size() != totalUnique){
    return "";
   }
   return result;
}
int main(){
vector<string>dict = {"baa", "abcd","abca","cab","cad"};
int n = 5 ;
int k = 4;
cout << alienOrder(dict);
return  0   ;
}