#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<string>> v){
    cout << "| ";
    for(auto i : v){
        for(auto j : i){
            cout << j << " ";
        }
        cout << "| ";
    }
    cout << endl;
}

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> ans;
    unordered_map<string, vector<string>> m;
    int idx = 0;

    for(string s : strs){
        sort(s.begin(), s.end());
        m[s].push_back(strs[idx++]);
    }

    for(const auto& it : m){
        ans.push_back(it.second);
    }
    return ans;
}

int main(){
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    print(groupAnagrams(strs));
    return 0;
}