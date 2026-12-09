#include <bits/stdc++.h>
using namespace std;

void print(vector<int> v){
    for(int i : v) cout << i << " ";
    cout << endl;
}

vector<int> divisors(int n) {
    vector<int> ans;
    for(int i = 1; i * i < n; i++){
        if(n % i == 0){
            ans.push_back(i);
            if(n != i) ans.push_back(n/i);
        }
    }
    sort(ans.begin(), ans.end());
    return ans;
}

int main(){
    print(divisors(520));
    return 0;
}