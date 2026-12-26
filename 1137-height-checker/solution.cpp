class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int i, j;
        int n = heights.size();
        int count = 0;

        vector<int> nums = heights;
        for(i=0; i<n-1; i++)
        {
            for(j=0; j<n-i-1; j++)
            {
                if(nums[j] > nums[j+1])
                {
                    swap(nums[j], nums[j+1]);
                }
            }
        }
        for(i=0; i<n; i++)
        {
            if(heights[i] != nums[i])
            {
                count++;
            }
        }

        return count;
    }
};