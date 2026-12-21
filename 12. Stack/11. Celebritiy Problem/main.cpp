#include <bits/stdc++.h>
#include <vector>
#include <stack>
using namespace std;

// TC: O(n) SC: O(n)
int findCelebrity(vector<vector<int>> arr){
    stack<int> st; 
    int n = arr.size();

    for(int i = 0; i < n; i++){
        st.push(i);
    }
    
    while (st.size() > 1){
        int i = st.top(); st.pop();
        int j = st.top(); st.pop();

        if(arr[i][j] == 0) st.push(i);
        else st.push(j);
    }

    int celeb = st.top();
    for(int i = 0; i < n; i++){
        if(i == celeb) continue;
        if(arr[i][celeb] == 0 || arr[celeb][i] == 1) return -1;
    }

    return celeb;
}

int main(){
    /*
        connection[i][j] = 1, i knows j 
        connection[i][c] = 1, everyone knows celebrity for all i's
        connection[c][i] = 0, celebrity doesn't know anyone for all i's
    */

    vector<vector<int>> connections = {
        {0,1,0},
        {0,0,0},
        {0,1,0}
    };

    cout << findCelebrity(connections) << endl;

    return 0;
}