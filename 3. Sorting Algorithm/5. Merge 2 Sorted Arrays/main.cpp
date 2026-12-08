#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& nums) {
    for(int i : nums){
        cout << i << " ";
    }
    cout << endl;
}

// Brute Force - Space O(n + m) 
vector<int> merge(vector<int>& nums1, int n, vector<int>& nums2, int m) {
    int i = 0, j = 0;
    vector<int> merged(n + m, 0);

    for(int k = 0; k < n + m; k++){
        if(i < n && nums1[i] < nums2[j]) merged[k] = nums1[i++];  
        else merged[k] = nums2[j++];
    }
    return merged;
}

// Optimal Approach - Space O(1)
void optMerge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int idx = m+n-1;
    int i = m-1, j = n-1;

    while(i >= 0 && j >= 0){
        if(nums1[i] >= nums2[j]) nums1[idx--] = nums1[i--];
        else nums1[idx--] = nums2[j--];
    }

    while (j >= 0){
        nums1[idx--] = nums2[j--];
    }
}

int main(){
    vector<int> nums1 = {1,2,3,0,0,0};
    vector<int> nums2 = {2,5,6};
    int m = 3, n = 3;

    optMerge(nums1, m, nums2, n);
    print(nums1);
    
    return 0;
}