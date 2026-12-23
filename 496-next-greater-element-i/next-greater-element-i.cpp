class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        stack<int> st;

        for(int i=0; i<nums1.size(); i++){

            for(int j=0; j<nums2.size(); j++){
                bool found = false;

                if(nums1[i] == nums2[j]){
                    for(int k=j; k<nums2.size(); k++){

                        if(nums2[j] < nums2[k]){
                            found = true;
                            st.push(nums2[k]);
                            ans.push_back(nums2[k]);
                            break;
                        }
                    }

                    if(!found){
                        st.push(-1);
                        ans.push_back(-1);
                    }
                }
            }
        }

        // while(!st.empty()){
        //     ans.push_back(st.top());
        //     st.pop();
        // }

        return ans;
    }
};