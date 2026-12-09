#include <bits/stdc++.h>
using namespace std;

// TC: O(2^n) SC: O(n)
int fib(int n){
    if(n == 0 || n == 1){
        return n;
    }

    return fib(n-1) + fib(n-2);
}

int main(){
    for(int i = 0; i < 15; i++) 
        cout << fib(i) << " ";
    return 0;
}