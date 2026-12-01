class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> stk;
        int maks = 0;
        for (int i = 0; i < heights.size(); i++) {
            while (!stk.empty() && heights[stk.top()] > heights[i]) {
                int h = heights[stk.top()];
                stk.pop();
                int w;
                if (stk.empty()) {
                    w = i;
                } else {
                    w = i - stk.top() - 1;
                }
                maks = max(maks, h * w);
            }
            stk.push(i);
        }
        while (!stk.empty()) {
            int h = heights[stk.top()];
            stk.pop();

            int w;
            if (stk.empty()) {
                w = heights.size();
            } else {
                w = heights.size() - stk.top() - 1;
            }
            maks = max(maks, h * w);
        }

        return maks;
    }
};