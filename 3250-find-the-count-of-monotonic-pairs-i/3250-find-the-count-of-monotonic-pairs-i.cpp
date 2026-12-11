class Solution {
public:
int mod=1e9+7;
int solve(vector<int>&nums,int i,int x,int y,vector<vector<vector<int>>>&dp){
    if(i>=nums.size()) return 1;
    if(dp[i][x][y]!=-1) return dp[i][x][y];
    int ans=0;
    for(int j=x;j<=nums[i];j++){ 
        if((nums[i]-j)<=y)
            ans = (ans+solve(nums,i+1,j,nums[i]-j,dp))%mod; 
    }
    return dp[i][x][y]=ans;
}
    int countOfPairs(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(51,vector<int>(51,-1)));
            ans= (ans+ solve(nums,0,0,nums[0],dp))%mod; 
        
        return ans;
    }
};