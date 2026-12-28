class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int left = 0;
        int right = n-1;

        int leftmax = height[left];
        int rightmax = height[right];

        int count = 0;
        while(left < right){

            if(height[left] < height[right]){

                leftmax = max(leftmax,height[left]);
                count += leftmax-height[left];
                left++;
            }
            else{

                rightmax = max(rightmax ,height[right]);
                count += rightmax-height[right];
                right--;
            }

        }

        return count;
    }
};