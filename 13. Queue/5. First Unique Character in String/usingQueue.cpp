#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(n)
int firstUniqChar(string s) {
    unordered_map<char, int> m;
    queue<int> q;
    int n = s.length();

    for(int i = 0; i < n; i++){ // O(n)
        if(m.find(s[i]) == m.end()){
            q.push(i);
        }

        m[s[i]]++;
        while(q.size() > 0 && m[s[q.front()]] > 1){
            q.pop();
        }
    }

    if(q.empty()){
        return -1;
    }

    return q.front();
}

int main(){
    cout << firstUniqChar("level") << endl;   
    return 0;
}