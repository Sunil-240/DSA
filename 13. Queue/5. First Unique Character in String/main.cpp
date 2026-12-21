#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(1)
int firstUniqChar(string s) {
    int freq[26] = {0};
    int n = s.length();

    for(int i = 0; i < n; i++){
        freq[s[i] - 'a']++;
    }

    for(int i = 0; i < n; i++){
        if(freq[s[i] - 'a'] == 1){
            return i;
        }
    }
    return -1;
}

int main(){
    cout << firstUniqChar("level") << endl;    
    return 0;
}