#include <bits/stdc++.h>
using namespace std;

// Brute Force - TC: O(n * sqrt(n)) SC: O(1)
int countPrimes(int n) {
    int cnt = 0;

    // O(n * sqrt(n))
    for(int i = 2; i < n; i++){
        bool isPrime = true;
        // O(sqrt(i)) => O(sqrt(n))
        for(int j = 2; j*j <= i; j++){
            if(i % j == 0){
                isPrime = false;
                break;
            }
        }
        if(isPrime) cnt++;
    }
    return cnt;
}

// Optimal Approach - TC: (O(n log log n)) SC: O(n)
int optPrimes(int n){
    if (n <= 2) return 0;

    int cnt = 0;
    vector<bool> isPrime(n, true);
    isPrime[0] = isPrime[1] = false;

    for(int i = 2; i < n; i++){
        if(isPrime[i]){
            cnt++;
            for(int j = i * 2; j < n; j += i){
                isPrime[j] = false;
            }
        }
    }
    return cnt;
}

int main(){
    cout << countPrimes(50) << endl;
    cout << countPrimes(100) << endl;
    cout << optPrimes(50) << endl;
    cout << optPrimes(100) << endl;
    return 0;
}