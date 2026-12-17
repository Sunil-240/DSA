#include <bits/stdc++.h>
#include <stack>
using namespace std;

void print(auto v){
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
}

// TC: O(n) SC: O(n) 
vector<int> stockSpan(auto prices){
    vector<int> span;
    stack<int> st;
    int n = prices.size();

    for(int i = 0; i < n; i++){ // O(n)
        while(st.size() > 0 && prices[st.top()] <= prices[i]){ // O(1)
            st.pop();
        }

        if(st.size() == 0){
            span.push_back(i + 1);
        }
        else{
            span.push_back(i - st.top());
        }

        st.push(i);
    }
    return span;
}

int main(){
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
    print(stockSpan(prices));
    return 0;
}