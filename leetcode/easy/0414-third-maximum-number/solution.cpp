class Solution {
public:
    static bool cmp(int x, int y) {
        return x > y;
    }

    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end(), cmp);

        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int x = nums.size();

        if (x < 3)
            return nums[0];
        else
            return nums[2];
    }
};