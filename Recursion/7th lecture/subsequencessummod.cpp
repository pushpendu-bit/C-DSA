//Printing subarrays which sums is equal to the given sum using recursion
// (Modified version) => I have to print one subarray which sum is equal to 
// given sum
#include<iostream>
#include<vector>
using namespace std;
bool functionSum(int i, vector<int> &arr,int n,int s, int sum, vector<int> &ans){
    if(i == n){
        if(s == sum){
            for(auto x : ans){
                cout << x << " ";
            }
            cout << endl;
            return true;
        }
        return false;
    }
    ans.push_back(arr[i]);
    s += arr[i];
    if(functionSum(i+1, arr, n, s, sum, ans) == true) return true;
    ans.pop_back();
    s -= arr[i];
    if(functionSum(i+1, arr, n, s, sum, ans) == true) return true;
    
    return false;
}
int main(){
    vector<int> arr = {1,2,1};
    vector<int> ans;
    int sum = 2;
    functionSum(0, arr,arr.size(), 0, sum, ans);
    return 0;
}