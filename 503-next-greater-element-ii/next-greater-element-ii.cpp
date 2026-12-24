class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        int size = n*2;
        vector<int> ans(nums.size() , -1 ); //because we are directly accessing the indexs

        for(int i=size-1; i>=0; i--){

            while(!st.empty() && st.top() <= nums[i % n]){
                st.pop();
            }

            if(st.empty()){
                ans[i % n] = -1;
            }
            else{
                ans[i % n] = st.top();
            }

            st.push(nums[i % n]);
        }

        return ans;
    }
};