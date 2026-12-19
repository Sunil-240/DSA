#include <bits/stdc++.h>
#include <vector>
#include <stack>
using namespace std;

// Brute Force - TC: O(n²) SC: O(1)
int largestRectangleArea0(vector<int>& heights) {
    int n = heights.size();
    long long maxArea = 0;
    
    for(int i = 0; i < n; i++){
        long long minHeight = INT_MAX;
        for(int j = i; j < n; j++){
            if(heights[j] < minHeight){
                minHeight = heights[j];
            }
            maxArea = max(maxArea, minHeight * (j - i + 1));
        }
    }
    return maxArea;
}

// Optimal Approach - TC: O(3n) = O(n) SC: O(4n) = O(n)
vector<int> nearestRightSmaller(vector<int>& heights){ // O(n)
    int n = heights.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i = n-1; i >= 0; i--){
        while(!st.empty() && heights[st.top()] >= heights[i]){
            st.pop();
        }
        ans[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    return ans;
}

vector<int> nearestLeftSmaller(vector<int>& heights){ // O(n)
    int n = heights.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i = 0; i < n; i++){
        while(!st.empty() && heights[st.top()] >= heights[i]){
            st.pop();
        }
        ans[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    return ans;
}

int largestRectangleArea1(vector<int>& heights) { // O(n)
    int n = heights.size(), maxArea = 0;
    vector<int> right = nearestRightSmaller(heights);
    vector<int> left = nearestLeftSmaller(heights);

    for(int i = 0; i < n; i++){
        int width = right[i] - left[i] - 1;

        int currArea = heights[i] * width;
        maxArea = max(maxArea, currArea);
    }

    return maxArea;
}

int main(){
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    cout << largestRectangleArea0(heights) << endl;
    cout << largestRectangleArea1(heights) << endl;
    return 0;
}