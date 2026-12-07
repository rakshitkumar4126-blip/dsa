class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int64_t pref = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            pref += nums[i];
            if(pref != k) continue;
            if(i == n - 1) return {};

            if(nums[i] == nums[i+1]) {
                // find the j st nums[j] != nums[i]
                int j = 0;
                while(j < n && nums[j] == nums[i]) ++j;

                if(j == n) return {};
                if(j < i) swap(nums[j], nums[i]);
                else swap(nums[i + 1], nums[j]);
            }
            swap(nums[i], nums[i+1]);
            return nums;
        }
        return nums;
    }
};