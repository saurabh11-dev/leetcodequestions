class Solution {
public:
    int countConsistent(vector<int>& nums) {

        int count = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {

            int biand = nums[i];
            int mini = nums[i];

            if(biand == mini) count++;

            for(int j = i + 1; j < n; j++) {

                biand &= nums[j];
                mini = min(mini, nums[j]);

                if(biand == mini) {
                    count++;
                }
            }
        }

        return count;
    }
};