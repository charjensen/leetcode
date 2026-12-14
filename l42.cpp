class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int max_so_far = 0;

        int l = 0;
        int r = height.size() - 1;

        while (l < r) {

            int area = min(height[l], height[r]) * (r - l);
            max_so_far = max(max_so_far, area);

            if (height[l] < height[r])
                l++;
            else 
                r--;
            
        }

        return max_so_far;

    }
};