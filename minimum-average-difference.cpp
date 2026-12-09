class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int> avgDifferenceFromRight(nums.size());
        long long sum = 0;
        int count = 1;

        for(int i = nums.size()-1; i > 0; i--)
            avgDifferenceFromRight[i-1] = (sum += nums[i]) / count++;

        int min = INT_MAX, ans = -1;
        count = 1;
        sum = 0;
        for(int i = 0; i < nums.size(); i++){
            int difference = abs(avgDifferenceFromRight[i] - (sum += nums[i]) / count++);
            if(difference < min){
                ans = i;
                min = difference;
            }
        }

        return ans;
    }
};