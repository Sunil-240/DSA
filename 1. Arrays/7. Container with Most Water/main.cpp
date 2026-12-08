#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brute Force - calculate every pair possible then return the maximum
int maxArea(vector<int>& height) {
    int minH, area = 0;
    for(int i = 0; i < height.size(); i++){
        for(int j = i + 1; j < height.size(); j++){
            minH = min(height[i], height[j]);
            area = max(area, minH * (j - i));
        }
    }
    
    return area;
}

// Optimal Approach 
int optMaxArea(vector<int>& height){
    int i = 0, j = height.size() - 1, area = 0, minH;
    
    while(i < j){
        minH = min(height[i], height[j]);
        area = max(area, minH * (j - i));
        // smaller height bar is the deciding factor 
        height[j] > height[i] ? i++ : j--;
    }
    return area;
}

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    cout << maxArea(height) << endl;
    cout << optMaxArea(height) << endl;
    return 0;
}