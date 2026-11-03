class Solution {
public:
    int minMoves(vector<int>& nums) {

        int ans=0;
        int maxi=INT_MIN;

        for(auto it: nums){
            maxi = max(maxi, it);
        }

        for(auto it: nums){
            ans += (maxi-it);
        }
        return ans;
    }
};