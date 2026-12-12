#include <bits/stdc++.h>
using namespace std;

// to exclude the repeated combinations
set<vector<int>> checkUnique;

void print(vector<vector<int>> &v){
    for(auto i : v){
        for(auto j : i){
            cout << j << " ";
        }
        cout << endl;
    }
}

void combinationSum(vector<int> &arr, int i, vector<int> &combin, vector<vector<int>> &ans, int tar){
    // Base Case
    if(tar == 0){
        // check unique combinations 
        if(checkUnique.find(combin) == checkUnique.end()){
            checkUnique.insert(combin);
            ans.push_back(combin);
        }
        return;
    }

    // Base Case for Not Possible combinations 
    if(i == arr.size() || tar < 0){
        return;
    }
    
    // For Including steps append it 
    combin.push_back(arr[i]);

    // Choice 1 - Include Once
    combinationSum(arr, i + 1, combin, ans, tar - arr[i]);
    // Choice 2 - Include Multiple Times
    combinationSum(arr, i, combin, ans, tar - arr[i]);
    
    // For excluding remove it
    combin.pop_back();
    
    // Choice 3 - Exclude it
    combinationSum(arr, i + 1, combin, ans, tar);
}

int main(){
    vector<int> arr = {2, 3, 5};
    vector<int> combin;
    vector<vector<int>> ans;
    int target = 8;

    combinationSum(arr, 0, combin, ans, target);
    print(ans);
    return 0;
}