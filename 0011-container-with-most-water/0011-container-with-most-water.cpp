class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0,right = height.size()-1,area = 0,minh;
        while(left<right)
        {
            minh = min(height[left],height[right]);
            area = max(area,minh*(right-left));
            if(height[left]<height[right])
                left++;
            else
                right--;
        }
        return area;
    }
};