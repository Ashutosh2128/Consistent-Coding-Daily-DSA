class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        
        for(int step = 0; step < k; step++) {
            vector<int> update = nums;
            
            for(int i = 0; i < n; i++) {
                bool inc = false;
                bool dec = false;
                
                if((i-1 >= 0) && (nums[i] > nums[i-1])) inc = true;
                if((i+1 < n) && (nums[i] <= nums[i+1])) dec = true;

                if(inc) update[i] += 1;
                if(dec) update[i] -= 1;
            }

            nums = update;
        }

        return nums;
    }
};