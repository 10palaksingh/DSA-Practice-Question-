class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        unordered_map<int, long long >xor_count;
        long long xor_all = 0;
        long long res =0;
        xor_count[0] =1;
        for(int num : nums){
            xor_all ^= num;
            res += xor_count[xor_all];
            xor_count[xor_all]++;
    }
    return res;
    }
};