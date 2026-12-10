class Solution {
public:
    bool dp(vector<vector<int>>& queries, int i, int j, int val, int k, vector<vector<int>>& mem) {
        if (val == 0) return true;
        if (k <= 0 || i >= queries.size()) return false;

        if (mem[i][val] != -1) return mem[i][val];

        bool ans = false;

        if (queries[i][0] <= j && j <= queries[i][1]) {
            if (val >= queries[i][2]) {
                ans = dp(queries, i + 1, j, val - queries[i][2], k - 1, mem);
            }
        }

        ans |= dp(queries, i + 1, j, val, k - 1, mem);
        mem[i][val] = ans;
        return ans;
    }

    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int m = queries.size();
        int l = 0, r = m;
        int ans = -1;

        while (l <= r) {
            int mid = (l + r) / 2;
            bool found = true;

            for (int j = 0; j < n; j++) {
                int val = nums[j];
                vector<vector<int>> mem(queries.size(), vector<int>(val + 1, -1));

                if (!dp(queries, 0, j, val, mid, mem)) {
                    found = false;
                    break;
                }
            }

            if (found) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return ans;
    }
};