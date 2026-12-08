#include <bits/stdc++.h>
using namespace std;

// TC: O(log10 (num) ^ 2) SC: O(1)
bool isArmstrong(int num){
    if(num < 0) return false;
    
    int original = num;
    int digits = 0;

    int temp = num;
    // O(digits)
    while(temp > 0){
        digits++;
        temp /= 10;
    }
    if(num == 0) digits = 1;

    long long sum = 0;
    temp = num;

    // O(digits ^ 2) : digits = log10 num
    while(temp > 0){
        int d = temp % 10;
        
        long long power = 1;
        for(int i = 0; i < digits; i++){
            power *= d;
        }

        sum += power;
        temp /= 10;
    }
    return sum == original;
}

int main(){
    cout << isArmstrong(153) << endl;
    cout << isArmstrong(151) << endl;
    return 0;
}