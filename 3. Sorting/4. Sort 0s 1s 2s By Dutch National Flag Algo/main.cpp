#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& nums) {
    for(int i : nums){
        cout << i << " ";
    }
    cout << endl;
}

// Brute Force - use sort() O(n logn)

// Bettter Approach - O(n)
void sortColors(vector<int>& nums) {
    int cnt0 = 0, cnt1 = 0, cnt2 = 0;

    // 1st Pass
    for(int i : nums){
        if(i == 0) cnt0++;
        else if(i == 1) cnt1++;
        else cnt2++;
    }

    // 2nd Pass all 3 loops combined
    int idx = 0;
    for(int i = 0; i < cnt0; i++) nums[idx++] = 0;
    for(int i = 0; i < cnt1; i++) nums[idx++] = 1;
    for(int i = 0; i < cnt2; i++) nums[idx++] = 2;
   
    /*
        for(int i = 0; i < nums.size(); i++){
            if(i < cnt0) nums[i] = 0;
            else if(i >= cnt0 && i - cnt0 < cnt1) nums[i] = 1;
            else nums[i] = 2;
        }
    */
}

// Optimal Approach - O(n) 1 Pass
void Dutch_National_Flag_Algorithm(vector<int>& nums){
    /*
        0s => 0 to low - 1
        1s => low to mid - 1
        2s => high + 1 to size - 1 
        Unsorted Part => mid to high
    */

    int n = nums.size(); 
    int low = 0, mid = 0, high = n - 1;

    while(mid <= high){
        if(nums[mid] == 0){
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        }
        else if(nums[mid] == 1){
            mid++;
        }
        else{
            swap(nums[high], nums[mid]);
            high--;
        }
    }
}

int main(){
    vector<int> nums = {2,0};
    Dutch_National_Flag_Algorithm(nums);
    
    print(nums);
    return 0;
}