#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Time Complexity - O(n)
bool isValid(vector<int>& arr, int n, int m, int maxAllowedPages){ 
    // allocate to 1 student till maxAllowedPages hit then next students
    int students = 1, pages = 0;

    for(int i = 0; i < n; i++){
        // if any page > mid then no need to think 
        if(arr[i] > maxAllowedPages) return false;

        // if pages added to existing gets < mid then add it
        if(pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        }
        // if not then this students is at full capacity go to next 
        else{
            // next student
            students++;
            // his pages will be the current ith book
            pages = arr[i];
        }
    }

    return students <= m;
}

// Time Complexity - O(n * Log N) N = range;
int allocateBook(vector<int>& arr, int n, int m){
    int sum = 0;

    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    // range min page to max page
    int st = 0, end = sum;
    int ans = -1;

    // if students > books then no valid case is possible
    if(m > n) return ans;

    while(st <= end){
        int mid = st + (end - st) / 2;
        
        // valid mid means its possible to allocate that 
        // many pages to a student following rules
        if(isValid(arr, n, m, mid)){
            // if valid then temp ans became mid 
            ans = mid;
            // but there may be shorter ans to it left
            end = mid - 1;
        }
        else{
            // if not valid then go to right 
            // bcz you will get an allocation > mid
            st = mid + 1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {2, 1, 3, 4};
    int n = arr.size(), m = 2;

    cout << allocateBook(arr, n, m) << endl;
    return 0;
}