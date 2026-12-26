class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int>left(n,0);
        vector<int>right(n,0);
        stack<int> st;

        
        //prefix maximum
        left[0] = height[0];
        for(int i=1; i<n; i++){
            left[i] = max(height[i],left[i-1]);
        }

        //suffix maximum
        right[n-1] = height[n-1];
        for(int i=n-2; i>=0; i--){
            right[i] = max(height[i],right[i+1]);
        }

        int watter_count = 0;

        for(int i=0; i<n; i++){
            watter_count += min(left[i],right[i]) - height[i];
        }

        return watter_count;


    }
};