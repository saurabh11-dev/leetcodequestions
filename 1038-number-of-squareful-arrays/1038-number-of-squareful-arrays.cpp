class Solution {
public:
    int n;
    int dp[4100][14];
    int solve(vector<int>&nums, int mask, int prev){

        if(mask == (1 << n)-1 ){
            return 1;
        }
        int ans=0;

        if(dp[mask][prev+1] != -1) return dp[mask][prev+1];

        for(int i=0; i<n; i++){
            if (mask & (1 << i)) continue;

            if (i > 0 && nums[i] == nums[i-1] && !(mask & (1 << (i-1)))) {
              continue;
             }

            if(prev != -1){
                int sum= nums[prev] + nums[i];

                int root = sqrt(sum);
                if(root*root == sum){
                   int newmask = (mask | (1 << i));
                   ans += solve(nums, newmask, i);
                }
                else{
                    ans +=0;
                }
            }
            else{
                int newmask= (mask | 1 << i);
                ans += solve(nums,newmask, i);
            }

        }
        return dp[mask][prev+1]= ans;
    }
    int numSquarefulPerms(vector<int>& nums) {

        n= nums.size();

        int mask=0;
        sort(nums.begin() , nums.end());

        memset(dp, -1, sizeof(dp));

        return solve(nums, mask, -1);
        
    }
};