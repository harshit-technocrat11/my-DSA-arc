class Solution {
public:
    // recusive approach
    int solve ( vector<int> nums, int i , int currSum, int t,  unordered_map<string, int> &dp){
        // base case
        if ( i==nums.size()){
            if (currSum == t){
                return 1;
            }
            else{
                return 0;
            }
        }
        string key = to_string(i) + "_" + to_string(currSum);

        if ( dp.count(key))  return dp[key]; // if already exists

        // 2 cases
        int plus = solve(nums, i+1, currSum+nums[i], t, dp);
        int minus = solve(nums, i+1, currSum-nums[i], t, dp);

        return  dp[key] = plus+minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {

        //0-> +
        // 1-> -
        // -ve numbers are also allowed, so cannot assign -1 to it
        
        // map , key = "indx_currSum"
        unordered_map<string, int> dp;
        return solve(nums, 0, 0 , target, dp);
    }
};