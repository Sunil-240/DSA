#include <bits/stdc++.h>
#include <iostream>
using namespace std;

bool isPossible(vector<int>& stalls, int n, int c, int minAllowedDistance){
    int cow = 1, lastPos = stalls[0];
    
    sort(stalls.begin(), stalls.end());
    for(int i = 1; i < stalls.size(); i++){
        if(stalls[i] - lastPos >= minAllowedDistance){
            cow++;
            lastPos = stalls[i];
        }

        if(cow == c) return true;
    }
    return false;
}

int maxDistance(vector<int>& stalls, int n, int c){
    int max = INT_MIN, min = INT_MAX;

    for(int i : stalls){
        if(i > max) max = i;
        if(i < min) min = i;
    }

    int st = 1, end = max - min, ans = 0;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(isPossible(stalls, n, c, mid)){
            ans = mid;
            st = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return ans;
}

int main(){
    vector<int> stall = {1,2,8,4,9};
    int n = stall.size(), c = 3;

    cout << maxDistance(stall, n, c);
    return 0;
}