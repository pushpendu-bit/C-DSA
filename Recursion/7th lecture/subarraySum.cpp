#include<iostream>
#include<vector>
using namespace std;
void functionSum(int i, vector<int> &arr,int n,int s, int sum, vector<int> &ans){
    if(i == n){
        if(s == sum){
            for(auto x : ans){
                cout << x << " ";
            }
            cout << endl;
        }
        return;
    }
    ans.push_back(arr[i]);
    s += arr[i];
    functionSum(i+1, arr, n, s, sum, ans);
    ans.pop_back();
    s -= arr[i];
    functionSum(i+1, arr, n, s, sum, ans);
}
int main(){
    vector<int> arr = {1,2,1};
    vector<int> ans;
    int sum = 2;
    functionSum(0, arr,arr.size(), 0, sum, ans);
    return 0;
}