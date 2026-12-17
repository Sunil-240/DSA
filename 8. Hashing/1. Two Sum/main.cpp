#include <bits/stdc++.h>
using namespace std;

void print(vector<int> v){
    for(int i : v) cout << i << " ";
    cout << endl;
}

// Brute Force - TC: O(n*n) SC: O(1)
vector<int> twoSum0(vector<int>& nums, int target) {
    for(int i = 0; i < nums.size(); i++){
        for(int j = i + 1; j < nums.size(); j++){
            if(nums[i] + nums[j] == target){
                return {i, j};
            }
        }
    }
    
    return {-1, -1};
}

// Better Approach - TC: O(nlogn) SC: O(n)
vector<int> twoSum1(vector<int> nums, int target) {
    int n = nums.size(), sum;
    int i = 0, j = n - 1;

    vector<pair<int, int>> arr;
    for(int i = 0; i < n; i++){
        arr.emplace_back(nums[i], i);
    }

    sort(arr.begin(), arr.end());

    while(i < j){
        sum = arr[i].first + arr[j].first;
        if(sum == target) return {arr[i].second, arr[j].second};
        else if(sum > target) j--;
        else i++;
    }
    return {-1, -1};
}

// Optimal Approach - TC: O(n) SC: O(n)
vector<int> twoSum2(vector<int>& nums, int target) {
    int n = nums.size();
    unordered_map<int, int> m; // key = value of nums; value = idx of that value

    for(int i = 0; i < n; i++){
        int first = nums[i];
        int second = target - first;

        if(m.find(second) != m.end()){
            return {m[second], i};
        }

        m[first] = i;
    }

    return {-1, -1};
}

int main(){
    vector<int> nums = {5, 2, 11, 7, 15};
    int target = 9;

    print(twoSum0(nums, target));
    print(twoSum1(nums, target));
    print(twoSum2(nums, target));
    return 0;
}