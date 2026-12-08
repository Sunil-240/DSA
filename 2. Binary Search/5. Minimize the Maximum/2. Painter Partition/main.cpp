#include <bits/stdc++.h>
#include <iostream>
using namespace std;

bool isPossible(vector<int>& arr, int n, int m, int maxAllowedTime){
    int pt = 1, time = 0;

    for(int i = 0; i < arr.size(); i++){
        if(time + arr[i] <= maxAllowedTime){
            time += arr[i]; 
        }
        else{
            pt++;
            time = arr[i];
        }
    }

    return pt <= m;
}

int minTimeToPaint(vector<int>& arr, int n, int m){
    int max = INT_MIN, sum = 0;
    for(int i : arr){
        if(i > max) max = i;
        sum += i;
    }

    int st = max, end = sum, ans = 0;
    
    while(st <= end){
        int mid = st + (end - st) / 2;
        
        if(isPossible(arr, n, m, mid)){
            ans = mid;
            end = mid - 1;
        }
        else{
            st = mid + 1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {40, 30, 10, 20};
    int n = arr.size(), m = 2;

    cout << minTimeToPaint(arr, n, m) << endl;
    return 0;
}