#include <bits/stdc++.h>
using namespace std;

int reverse(int n) {    
    int rev = 0;
    int temp = n;
    
    while(temp != 0){
        if(rev > INT_MAX / 10 || rev < INT_MIN / 10) return 0;
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return rev;
}

bool isPalindrome(int x){
    if(x < 0) return false;
    return x == reverse(x);
}

int main(){
    cout << reverse(371) << endl;
    cout << reverse(-123) << endl;
    cout << isPalindrome(1221) << endl;
    cout << isPalindrome(124) << endl;
    return 0;
}

/*
    Advance Checks
    INT_MAX = +2,147,483,647
    INT_MIN = -2,147,483,648

    int reverse(int x) {
        int result = 0;

        while (x != 0) {
            int digit = x % 10;
            x /= 10;

            if (result > INT_MAX / 10 ||
                (result == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            if (result < INT_MIN / 10 ||
                (result == INT_MIN / 10 && digit < -8)) {
                return 0;
            }

            result = result * 10 + digit;
        }

        return result;
    }
*/