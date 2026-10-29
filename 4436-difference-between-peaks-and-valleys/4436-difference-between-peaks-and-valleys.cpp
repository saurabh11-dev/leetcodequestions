class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {


        int n = nums.size();

        int peak=0;
        int valley=0;

        for(int i=1; i<n-1; i++){
            int curr = nums[i];
            int prev = nums[i-1];
            int next = nums[i+1];

            if(curr > prev && curr >next){
                peak +=curr;
            }
            if(curr < prev && curr < next){
                valley +=curr;
            }
        }

        return peak - valley;
        
    }
};