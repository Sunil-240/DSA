#include <bits/stdc++.h>
using namespace std;

// Brute Force - Find all permutations and check them O(n! * n)

// Better Approach - TC: O((m-n)logn) SC: O(n) 
bool checkInclusion(string s1, string s2) {
    int n = s1.length();    
    int m = s2.length();    
    
    if(n > m) return false;
    sort(s1.begin(), s1.end()); // nlogn
    
    // (m - n) * nlogn = k logn
    for(int i = 0; i <= m - n; i++){
        string sub = s2.substr(i, n);
        sort(sub.begin(), sub.end()); // nlogn
        if(s1 == sub) return true;
    }
    
    return false;
}

// Optimal Approach TC: O(m) SC: O(1)
bool isEqual(int a[], int b[]){
    for(int i = 0; i < 26; i++){
        if(a[i] != b[i]) return false;
    }
    return true;
}

bool optCheckInclusion(string s1, string s2) {
    int n = s1.length();    
    int m = s2.length();    
    
    if(n > m) return false;
    
    int freq[26] = {0};
    // O(n)
    for(int i = 0; i < n; i++)
        freq[s1[i] - 'a']++;

    int windowFreq[26] = {0};
    int i = 0, j = 0;

    //O(m)
    while(j < m){
        windowFreq[s2[j] - 'a']++;

        if(j - i + 1 == n){
            if(isEqual(freq, windowFreq)) return true;
            windowFreq[s2[i] - 'a']--;
            i++;
        }
        j++; 
    }

    return false;
}

int main(){
    string s1 = "ab";
    string s2 = "eidbaooo";
    
    cout << checkInclusion(s1, s2) << endl;

    s1 = "ab";
    s2 = "eidbaooo";
    
    cout << optCheckInclusion(s1, s2) << endl;
    
    return 0;
}