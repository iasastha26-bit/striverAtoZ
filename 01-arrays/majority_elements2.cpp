#include<iostream>
#include<algorithm>
#include<vector>
#include<limits.h>
using namespace std;
vector<int> majorityELements(vector<int>&arr){
    int n = arr.size();
    // if i want elements with count greater n/3 than in an array there can be more than 2 elements
    // so i will follow boyer-moore voting algorithm 
    int cnt1 = 0              , cnt2= 0 ; 
    int el1 = INT_MIN           , el2 = INT_MIN ;
    for(int i = 0 ; i< n ; i++){
        if(cnt1 == 0 && arr[i] != el2){
            el1 = arr[i];
            cnt1++;
        }
        else if(cnt2 ==0 && arr[i] != el1){
            el2 = arr[i];
            cnt2++;
        }
        else if( arr[i] == el1){
            cnt1 ++ ;
        }
        else if( arr[i] == el2){
            cnt2++ ;
        }
        else{
            cnt1--;
            cnt2--;
        }
    }
    // manually checking
    cnt1 =0 , cnt2 = 0 ;
    for(int i = 0 ; i< n ; i++){
        if(arr[i]  == el1){
            cnt1 ++;
        }
        else if(arr[i] == el2){
            cnt2++;
        }
    }
    vector<int>ans;
    if(cnt1 > n/3) ans.push_back(el1);
    if(cnt2 > n/3) ans.push_back(el2);
    return ans;
 }
int main(){
    vector<int>arr ={1,2,1,1,3,2,2};
    vector<int>result = majorityELements(arr);
    for(int x : result){
        cout << x << " ";
    }
    return 0 ;
}