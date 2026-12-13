class Solution {
  public:
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = val.size();
        vector<int> dp(capacity+1,0);
        
        for(int i = 0; i<n;i++){
           for(int j = wt[i];j<=capacity;j++){
                dp[j] = max(dp[j], val[i]+dp[j-wt[i]]);
            }
        }
        return dp[capacity];
    }
};