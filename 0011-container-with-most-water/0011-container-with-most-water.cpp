class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();

        int left=0, right=n-1;
        int water=0;
        while(left<right){
            int width=right-left;

            if(height[left]<height[right]){
                water=max(water,width*height[left]);
                left++;
            }
            else{
                water=max(water,width*height[right]);
                right--;
            }
        }

        return water;
    }
};