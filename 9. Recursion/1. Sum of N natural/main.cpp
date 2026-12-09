#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(n)
int sum(int n){
    if(n == 1) return 1;
    return n + sum(n-1);
}

int main(){
    cout << sum(10);
    return 0;
}