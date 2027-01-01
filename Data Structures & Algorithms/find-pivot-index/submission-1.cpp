class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int>pref;
        int summ = 0;
        for (int n : nums) {
            summ += n;
            pref.push_back(summ);
        }
        int total = pref.back();
        int leftSum = 0;
        for (int i = 0; i < nums.size(); ++i) {
            int rightSum = total - leftSum - nums[i];
            if (leftSum == rightSum) return i;
            leftSum += nums[i];
        }
        return -1;
    }
};