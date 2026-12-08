#include <bits/stdc++.h>
using namespace std;

bool isFeasible(vector<int>& quantities, int n  , int maxAllowedProducts){
    int stores = 0, product = 0;

    for(int q : quantities){
        // New Way to find Ceil automatically - (q / mid) => (q + (mid - 1)) / mid; 
        stores += (q + maxAllowedProducts - 1) / maxAllowedProducts;
    }
    return stores <= n;
}

int minimizedMaximum(int n, vector<int>& quantities) {
    int max = INT_MIN;

    for(int i : quantities){
        if(i > max) max = i;
    }

    int st=1, end=max, ans = 0;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(isFeasible(quantities, n, mid)){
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
    vector<int> quantities = {11, 6};
    cout << minimizedMaximum(6, quantities);
    return 0;
}