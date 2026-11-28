class Solution {
public:
    int solve ( vector<int> &nums, int i , int currSum, int t, vector<vector<int>> &dp,int & S){
        // base case
        if ( i==nums.size()){
            if (currSum == t){
                return 1;
            }
            else{
                return 0;
            }
        }
        // string key = to_string(i) + "_" + to_string(currSum);

        // if ( dp.count(key))  return dp[key]; // if already exists

        if ( dp[i][currSum+S]!=-1) return dp[i][currSum+S];

        // 2 cases
        int plus = solve(nums, i+1, currSum+nums[i], t, dp, S);
        int minus = solve(nums, i+1, currSum-nums[i], t, dp, S);

        // return  dp[key] = plus+minus;
        return  dp[i][currSum+S] = plus+minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {

        //0-> +
        // 1-> -
        // -ve numbers are also allowed, so cannot assign -1 to it
        
        // map , key = "indx_currSum"
        // unordered_map<string, int> dp;
        int S = 0;
        for ( int n: nums) S+=n;
        vector<vector<int>> dp(nums.size()+1, vector<int> ( 2*S + 1, -1));

        return solve(nums, 0, 0 , target, dp, S);
    }
};