class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> left_arr(n,-1);
        vector<int> right_arr(n,n);
        stack<int> stack;

        for(int i = 0; i<n; i++)
        {
            while(!stack.empty() && heights[stack.top()] >= heights[i])
            {
                stack.pop();
            }
            if(!stack.empty())
            {
                left_arr[i]= stack.top();
            }
            stack.push(i);
        }
        while (!stack.empty()){stack.pop();}

        for(int i =n-1; i>=0; i--)
        {
            while(!stack.empty() && heights[stack.top()] >= heights[i])
            {
                stack.pop();
            }
            if(!stack.empty())
            {
                right_arr[i] = stack.top();
            }
            stack.push(i);
        }
        int maxA = 0;
        for(int i =0;i<n;i++)
        {   left_arr[i] += 1;
        right_arr[i] -= 1;
            int a = heights[i]* (right_arr[i] - left_arr[i] + 1);
            maxA = max(maxA,a);
        }
        return maxA;
    }
};
