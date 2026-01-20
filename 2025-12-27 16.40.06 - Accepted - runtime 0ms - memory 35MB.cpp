class Solution {
    public:
        int addedInteger(vector<int>& nums1, vector<int>& nums2) {
                int sum1 = 0, sum2 = 0;
                        for (int n : nums1) sum1 += n;
                                for (int n : nums2) sum2 += n;
                                        return (sum2 - sum1) / (int)nums1.size();
                                            }
};