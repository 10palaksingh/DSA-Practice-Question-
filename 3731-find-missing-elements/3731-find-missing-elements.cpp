class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
       int n =  nums.size();
       int mini = nums[0];
       int maxi = nums[0];
       for(int x: nums){
        if( x > maxi ) maxi = x;
        if(x < mini)  mini = x;
       }
       vector<bool> present(101,  false);
       for(int x : nums){
        present[x] = true;
       }
       vector<int>ans;
       for(int num= mini ; num< maxi;num++ ){
        if(!present[num]){
            ans.push_back(num);
        }
       }
       return ans;
    }
};