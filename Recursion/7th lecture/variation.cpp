#include<iostream>
#include<vector>
using namespace std;
int funSubarray(int i, vector<int> &arr, int n,int s,int sum){
    if(i == n){
        if(s == sum){
            return 1;
        }
        return 0;
    }
    
    s += arr[i];
    int l = funSubarray(i+1, arr, n, s, sum);
    
    s -= arr[i];
    int r = funSubarray(i+1, arr, n, s, sum);

    return l+r;
}
int main(){
    vector<int> arr = {1,2,1,3,4,1};
    int sum = 2;

    cout << funSubarray(0, arr, arr.size(), 0, sum);

    return 0;
}