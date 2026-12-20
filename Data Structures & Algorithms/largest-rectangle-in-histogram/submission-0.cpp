class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> leftSmaller,rightSmaller;
        int n = heights.size();
        vector<int> leftFirstSmaller(n,-1),rightFirstSmaller(n,n);
        for (int i = 0 ;i < n ;i++){
            int r = n-1-i;
            while(leftSmaller.size() && heights[leftSmaller.top()] >= heights[i] ) leftSmaller.pop();
            while(rightSmaller.size() && heights[rightSmaller.top()] >= heights[r] ) rightSmaller.pop();
            if (leftSmaller.size()) leftFirstSmaller[i] = leftSmaller.top();
            if (rightSmaller.size()) rightFirstSmaller[r] = rightSmaller.top();
            leftSmaller.push(i);
            rightSmaller.push(r);
        }
        int ans = 0 ;
        for (int i = 0 ;i < n ;i++){
            int Len = rightFirstSmaller[i]-leftFirstSmaller[i]-1;
            ans = max(ans,Len*heights[i]);
        }
        return ans;
    }
};
