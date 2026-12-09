#include <bits/stdc++.h>
using namespace std;

// Brute Force - O(n²) O(1)
int subarraySum0(vector<int>& nums, int k) {
    int n = nums.size(), cnt = 0;
    for(int st = 0; st < n; st++){
        long long sum = 0;
        for(int end = st; end < n; end++){
            sum += nums[end];
            
            if(sum == k){
                cnt++;
            }
        } 
    }

    return cnt;
}

/*
    int subarraySum1(vector<int>& nums, int k) {
        int n = nums.size(), cnt = 0;
        vector<int> prefixSum(n, 0);

        prefixSum[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefixSum[i] = nums[i] + prefixSum[i - 1];
        }
        
        unordered_map<int, int> m;

        for(int i = 0; i < n; i++){
            if(prefixSum[i] == k) cnt++;
            int secondPrefix = prefixSum[i] - k;

            if(m.find(secondPrefix) != m.end()){
                cnt += m[secondPrefix];
            }

            m[prefixSum[i]]++;
        }

        return cnt;
    }
*/

// Optimal Approach - O(n) O(n)
int subarraySum1(vector<int>& nums, int k) {
    int n = nums.size(), cnt = 0;
    int prefixSum = 0;
    unordered_map<int, int> m;

    for(int i = 0; i < n; i++){
        prefixSum += nums[i];

        if(prefixSum == k){
            cnt++;
        } 
        
        int secondPrefix = prefixSum - k;

        if(m.find(secondPrefix) != m.end()){
            cnt += m[secondPrefix];
        }

        m[prefixSum]++;
    }

    return cnt;
}

int main(){
    vector<int> nums = {9,4,0,20,3,10,5,33};

    cout << subarraySum0(nums, 33) << endl;
    cout << subarraySum1(nums, 33) << endl;
    return 0;
}