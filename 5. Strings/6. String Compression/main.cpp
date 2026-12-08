#include <bits/stdc++.h>
using namespace std;

void print(vector<char>& v){
    for(char ch : v) cout << ch << " ";
    cout << endl;
}

// Optimal Approach - TS: O(n) SC: O(1)
int compress(vector<char>& chars) {
    int n = chars.size();
    int idx = 0;

    for(int i = 0; i < n; i++){
        int cnt = 0;
        char ch = chars[i];

        while(i < n && chars[i] == ch){
            cnt++;
            i++;
        }

        chars[idx++] = ch;
        if(cnt > 1){
            string str = to_string(cnt);
            for(char digit : str){
                chars[idx++] = digit;
            }
        }
        i--;
    }
    
    // Showcasing not reqrd BTW
    chars.resize(idx);
    print(chars);

    return idx;
}

int main(){
    vector<char> chars = {'a','a','a','b','b','b','b','b','b','b','b','b','b','b','b','c','c','c','b','a','a','a','a'};
    cout << compress(chars) << endl; 
    return 0;
}