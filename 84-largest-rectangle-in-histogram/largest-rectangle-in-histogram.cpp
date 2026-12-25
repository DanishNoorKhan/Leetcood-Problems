class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        int n = heights.size();
        vector<int> L_small(n,-1);
        vector<int> R_small(n,n);
        stack<int> st;
        

        //Right smaller
        for(int i=n-1; i>=0; i--){

            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }

            if(st.empty()){
                R_small[i] = n;
            }
            else{
                R_small[i] = st.top();
            }

            st.push(i);
        }

        //Left smaller
        while(!st.empty()){
            st.pop();
        }

        for(int i=0; i<n; i++){

            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }

            if(st.empty()){
                L_small[i] = -1;
            }
            else{
                L_small[i] = st.top();
            }

            st.push(i);
        }

        int ans = 0;

        for(int i=0; i<n; i++){
            int width = R_small[i] - L_small[i]  - 1;
            width = width * heights[i];
            ans = max(ans , width);
        }

        return ans;
        
    }
};
