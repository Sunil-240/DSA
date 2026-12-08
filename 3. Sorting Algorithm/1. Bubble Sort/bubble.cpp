#include <bits/stdc++.h>
using namespace std;

void sort(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n-1; i++){
        bool isSwap = false;
        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true;
            } 
        }
        if(!isSwap) return;
    }
}

int main(){
    vector<int> arr = {4,1,5,2,3};
    sort(arr);
    
    for(int i : arr) cout << i << " ";
    return 0;
}