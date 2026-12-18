class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int>dp(n);

        dp[0] = min(costs[0],min(costs[1],costs[2]));
        for(int i = 1 ; i<days.size() ; i++){
            
            int first = costs[0] + dp[i-1];
            int j=i;
            while(j>=0 && days[i]-days[j] < 7){
                j--;
            }

            int second = costs[1] + (j>=0 ? dp[j] : 0);

            int k=i;
            while(k>=0 && days[i]-days[k] < 30){
                k--;
            }
            int third = costs[2] + (k>=0 ? dp[k] : 0);
            dp[i] = min(first,min(second,third));

            
             
        }

        return dp[n-1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna