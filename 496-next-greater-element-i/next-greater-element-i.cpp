class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
         stack<int> st;
        vector<int> ans;
        
        for(int i=nums2.size()-1; i>=0; i--){
            
            bool found = false;
            
            while(!st.empty()){
                if(st.top() > nums2[i]){
                    ans.push_back(st.top());
                    st.push(nums2[i]);
                    found = true;
                    break;
                }
                else{
                    st.pop();
                }
            }
            if(!found){
                ans.push_back(-1);
                st.push(nums2[i]);
            }
            
        }
        
        reverse(ans.begin(),ans.end());
        
        for(int i=0; i<nums1.size(); i++){
            for(int j=0; j<nums2.size(); j++){
                if(nums1[i]==nums2[j]){
                    nums1[i]=ans[j];
                    break;
                }
            }
        }
        return nums1;
    }
};