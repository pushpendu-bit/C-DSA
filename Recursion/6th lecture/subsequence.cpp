#include<iostream>
#include<vector>
using namespace std;
void printFun(int index, int n, vector<int> &ans, int arr[]){
    if(index >= n){
        for(auto val : ans){
            cout << val << " ";
        }
        cout << endl;
        return;
    }
    //Take or pick the particlar index into the subsequence
    ans.push_back(arr[index]);
    printFun(index+1, n, ans, arr);
    ans.pop_back();

    // Not take or not pick condition,
    // this element is not added to your subsequence
    printFun(index+1, n, ans, arr);
}
int main(){
    int arr[] = {3,1,2};
    int n = 3;
    vector<int> ans;
    printFun(0, n, ans, arr);
    
    return 0;
}