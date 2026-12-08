#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Brute Force - Multiply x, n times 
double myPow(double x, int n) {
    double result = 1;
    while(n > 0){
        result *= x;
        n--;
    }
    return result;
}

// Optimal Approach - Binary Exponentiation
double binaryExpo(double x, int n) {
    // some edge cases not reqrd just fancy stuff
    if(n == 0) return 1;
    if(n == 1) return x;
    if(x == 0) return 0;
    if(x == 1) return 1;
    if(x == -1 && n%2 == 0) return 1;
    if(x == -1 && n%2 != 0) return -1;

    // ll for edge case where n = INT_MIN and -n = INT_MAX + 1 overflow 
    // so always use long long never use long in DSA  
    long long binForm = n;
    double result = 1;

    if(n < 0){
        x = 1 / x;
        binForm = -binForm; // here int will break if n = INT_MIN;
    }

    while(binForm > 0){
        // Binary form in action no need to separately calc
        if(binForm % 2 == 1) result *= x; 
        x *= x;
        binForm /= 2;
    }

    return result;
}

int main(){
    cout << myPow(2, 13) << endl;
    cout << binaryExpo(2, 16) << endl;
    return 0;
}