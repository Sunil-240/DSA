#include <bits/stdc++.h>
using namespace std;

// Brute Force - TC: O(n) SC: O(1) 
int HCF(int a, int b){
    if(a == 0) return b;
    if(b == 0) return a;
    if(a == b) return a;
    
    int n = min(a, b), hcf = 1;
    
    for(int i = 1; i <= n; i++){
        if(a % i == 0 && b % i == 0){
            hcf = i;
        }
    }
    
    return hcf;
}

// Euclid Algorithm - TC: O(logn) SC: O(1) n = min(a, b) 
int GCD(int a, int b){
    while(a > 0 && b > 0){
        if(a > b){
            a = a % b;
        } else{
            b = b % a;
        }
    }
    
    if(a == 0) return b;
    return a;
}

/*
    My First Approach
    Euclid Algorithm - TC: O(logn) SC: O(logn) n = min(a, b) 

    int recurGCD(int a, int b){
        if(a == 0) return b;
        if(b == 0) return a;

        if(a > b){
            return recurGCD(a % b, b);
        } else{
            return recurGCD(a, b % a);
        }
    }
*/

// Euclid Algorithm - TC: O(logn) SC: O(logn) n = min(a, b) 
int recurGCD(int a, int b){
    if(b == 0) return a;
    return recurGCD(b, a % b);
}

int LCM(int a, int b){
    int gcd = recurGCD(a, b);
    return a * b / gcd;
}

int main(){
    cout << HCF(6,2) << endl;
    cout << GCD(6, 12) << endl;
    cout << recurGCD(6, 14) << endl;
    cout << LCM(6, 14) << endl;
    return 0;
}

/*
    Euclid Algorithm
    GCD(a, b) = GCD(a - b, b), a > b
              = GCD(a, b - a), b > a

    GCD(a, b) = GCD(a % b, b), a > b
              = GCD(a, b % a), b > a

    a * b = GCD(a, b) * LCM(a, b);
    LCM(a, b) = a * b / GCD(a, b);  
*/