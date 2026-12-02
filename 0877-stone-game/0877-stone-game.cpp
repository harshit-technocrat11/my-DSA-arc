class Solution {
public:
    int dp[501][501];
    
    int solve(int l, int r, vector<int>& piles ){
        if (l>r) return 0;

        if ( dp[l][r]!=-1) return dp[l][r];

        // int t = turn==0? 1: 0; //flip

        // recusion
        // int left = piles[l] + solve(l+1, r, t, piles);
        // int right = piles[r] + solve(l, r-1, t, piles);

        int left = piles[l] - solve(l+1, r, piles);
        int right = piles[r] - solve(l, r-1, piles);

        // return dp[l][r][turn] = max(left , right);
        return dp[l][r] = max(left , right);
    }

    bool stoneGame(vector<int>& piles) {
        int n = piles.size();
        memset(dp , -1, sizeof(dp));
        
        // turn -0 for alice, 1 for bob
        // solve(0,n-1 , 0,  piles );

        // difference method
        // alice score-  current - opponents

        // return dp[0][n-1][0] > dp[0][n-1][1];
        return solve(0,n-1 ,  piles ) > 0;

    }
};