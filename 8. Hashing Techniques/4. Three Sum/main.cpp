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

// Brute Force - TC: O(n*n*n logk) SC: O(k)
vector<vector<int>> threeSum0(vector<int>& nums) {
    int n = nums.size();
    vector<vector<int>> ans; // ans is not consider in SC
    set<vector<int>> s;      // O(k);

    // O(n*n*n)
    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n; j++){
            for(int k = j+1; k < n; k++){
                if(nums[i] + nums[j] + nums[k] == 0){
                    vector<int> triplet = {nums[i], nums[j], nums[k]};

                    sort(triplet.begin(), triplet.end()); // O(1)
                    if(s.find(triplet) == s.end()){ // logk, k is unique triplet
                        s.insert(triplet);          // logk, k is unique triplet
                        ans.push_back(triplet);
                    }
                }
            }
        }
    }

    return ans;
}

// Better Approach - TC: O(n² log n) [or O(n² (log n + log K))]  SC: O(n + K)
vector<vector<int>> threeSum1(vector<int>& nums) {
    int n = nums.size();
    set<vector<int>> s; // SC: O(K)
    
    // O(n²)
    for(int i = 0; i < n; i++){
        int target = -nums[i];
        set<int> hashset; // SC: O(n)

        for(int j = i + 1; j < n; j++){
            int toFind = target - nums[j];

            if(hashset.find(toFind) != hashset.end()){ // O(logn)
                vector<int> triplet = {nums[i], nums[j], toFind};
                sort(triplet.begin(), triplet.end());

                s.insert(triplet); // O(logK) 
            }
            hashset.insert(nums[j]); // O(logn)
        }
    }

    // O(K)
    return vector<vector<int>> (s.begin(), s.end());
}

// Optimal Approach - TC: O(n² + nlogn) SC: O(K)  
// *nlogn can be dropped but just to show case we used sorting here
vector<vector<int>> threeSum2(vector<int>& nums) {
    int n = nums.size();
    vector<vector<int>> ans;
    set<vector<int>> s;  // SC: O(K)
    
    sort(nums.begin(), nums.end()); // O(nlogn)

    // O(n²) 
    for(int i=0; i<n; i++){
        int j = i+1;
        int k = n-1;

        if(i > 0 && nums[i] == nums[i-1]) continue;

        while(j < k){
            int sum = nums[i] + nums[j] + nums[k];
            
            if(sum < 0){
                j++;
            } else if(sum > 0){
                k--;
            } else{
                vector<int> triplet = {nums[i], nums[j], nums[k]};
                ans.push_back(triplet);
                j++; k--;
                while(j<k && nums[j] == nums[j-1]) j++;
            }
        }   
    }
    return ans;
}

int main(){
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    print(threeSum0(nums));
    print(threeSum1(nums));
    print(threeSum2(nums));

    return 0;
}