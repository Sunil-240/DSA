#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<int>> v){
    for(auto i : v){
        for(int j : i){
            cout << j << " ";
        }
        cout << endl;
    }
}

// TC: O(nlogn + n³) SC: O(K) , k = unique Quadruplet
vector<vector<int>> fourSum(vector<int>& nums, int target) {
    int n = nums.size();
    vector<vector<int>> ans;

    // O(nlogn)
    sort(nums.begin(), nums.end());

    // O(n³)
    for(int i = 0; i < n; i++){
        if(i > 0 && nums[i] == nums[i-1]) continue;
        for(int j = i+1; j < n; j++){
            if(j > i+1 && nums[j] == nums[j-1]) continue;
            int k = j+1, l = n-1;

            while (k < l){
                long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];

                if(sum > target){
                    l--;
                } else if(sum < target){
                    k++;
                } else{
                    ans.push_back({nums[i], nums[j], nums[k], nums[l]});
                    k++; l--;
                    while(k < l && nums[k] == nums[k-1]) k++;
                }
            }
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {-2, -2, 1, 1, 0, 0, 0, -1, -2, 2};
    int target = 0;
    
    print(fourSum(nums, target));
    return 0;
}