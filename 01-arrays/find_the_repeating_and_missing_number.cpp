#include<iostream>
#include<vector>
using namespace std;
vector<int> repeatingAndMissingNumber(vector<int>&arr){
    long long n = arr.size();
    // Expected sum and sum of squares calculating 
    long long SN = (n* (n+1)) / 2 ;
    long long S2N = (n*(n+1)*(2*n+1)) / 6;
    // Actual sum and sum of squares
    long long  S = 0 , S2= 0;
    for(int i = 0 ; i< n ; i++){
        S += arr[i];
        S2 += (long long) arr[i] * (long long) arr[i];
    }
    long long val1 = S - SN;
    long long val2 = S2 - S2N;
    long long val3 = val2 / val1;
    long long x = (val1 + val3) / 2;
    long long y = x - val1;
    return {(int) x ,(int ) y};
}
int main(){
    vector<int> arr = {1, 2, 3, 6, 7, 5, 7};
    vector<int> result = repeatingAndMissingNumber(arr);
    for(int x : result){
        cout << x << " ";
    }
    return 0 ;
}