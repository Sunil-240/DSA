#include <bits/stdc++.h>
using namespace std;

// Brute Force - TC: O(n²) SC: O(n)
int trap0(vector<int>& height) {
    int n = height.size();
    if(n <= 2) return 0;
    
    vector<int> leftMax(n);
    vector<int> rightMax(n);
    
    for(int i = 1; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(height[j] > height[i] && height[j] > rightMax[i]){
                rightMax[i] = height[j];
            }
        }
    }
    
    for(int i = n-2; i > 0; i--){
        for(int j = i-1; j >= 0; j--){
            if(height[j] > height[i] && height[j] > leftMax[i]){
                leftMax[i] = height[j];
            }
        }
    }
    
    long long maxWater = 0;
    for(int i = 0; i < n; i++){
        if(leftMax[i] != 0 && rightMax[i] != 0){
            maxWater += min(leftMax[i], rightMax[i]) - height[i];
        }
    }
    
    return maxWater;
}

// Better Approach - TC: O(n) SC: O(n)
int trap1(vector<int>& height) {
    int n = height.size();
    if(n <= 2) return 0;

    vector<int> leftMax(n);
    vector<int> rightMax(n);
    
    leftMax[0] = height[0];
    rightMax[n-1] = height[n-1];
    
    for(int i = 1; i < n; i++){
        leftMax[i] = max(leftMax[i-1], height[i]);
    }
    
    for(int i = n-2; i >= 0; i--){
        rightMax[i] = max(rightMax[i+1], height[i]);
    }
    
    int maxWater = 0;
    for(int i = 0; i < n; i++){
        maxWater += min(leftMax[i], rightMax[i]) - height[i];
    }
    
    return maxWater;
}

// Optimal Approach - TC: O(n) SC:O(1)
int trap2(vector<int>& height) {
    int n = height.size();
    int i = 0, j = n-1;
    int leftMax = 0, rightMax = 0;

    int maxWater = 0;
    while(i < j){
        leftMax = max(leftMax, height[i]);
        rightMax = max(rightMax, height[j]);

        if(leftMax < rightMax){
            maxWater += leftMax - height[i++];
        }
        else{
            maxWater += rightMax - height[j--];
        }
    }

    return maxWater;
}

int main(){
    vector<int> height = {4,2,0,3,2,5};
    
    cout << trap0(height) << endl;
    cout << trap1(height) << endl;
    cout << trap2(height) << endl;
    return 0;
}