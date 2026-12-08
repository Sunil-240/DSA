#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brutest Force - Max in an Array
int peakIndexInMountainArray(vector<int>& arr) {
    int maxIdx = 0;
    for(int i = 1; i < arr.size(); i++){
        if(arr[i] > arr[maxIdx]) maxIdx = i;
    }
    return maxIdx;
}

// Brute Force - Linear Search
int linear(vector<int>& arr){
    for(int i = 0; i < arr.size()-1; i++){
        if(arr[i] > arr[i + 1]) return i;
    }
}

// Optimal Approach - Binary Search
int binary(vector<int>& arr){
    // Optimization as peak can't be at 0th or last index
    // so we don't need checks at mid - 1 or mid + 1
    int st = 1, end = arr.size() - 2;

    while (st <= end){
        int mid = st + (end - st) / 2;

        if(arr[mid - 1] < arr[mid] && arr[mid] > arr[mid + 1]) return mid;

        if(arr[mid - 1] < arr[mid]) st = mid + 1;
        else end = mid - 1;
    }
}

int main(){
    vector<int> arr = {0,3,8,9,5,2};
    
    cout << peakIndexInMountainArray(arr) << endl;   
    cout << linear(arr) << endl;
    cout << binary(arr) << endl;
    return 0;
}