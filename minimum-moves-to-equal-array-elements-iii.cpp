class Solution {
public:
    int minMoves(vector<int>& nums) {
        int max = 0, ans = 0;
        for(int i : nums)
            max = std::max(max, i);

        for(int i : nums)
            ans += max - i;

        return ans;
    }
};