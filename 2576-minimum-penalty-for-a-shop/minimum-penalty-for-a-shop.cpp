class Solution {
public:
    int bestClosingTime(string customers) {
        int n=customers.size();
        int c1=0,c2=0;
        vector<int>preN(n+1,0),sufY(n+1,0);
        for(int i=0;i<n;i++){
            if(customers[i]=='N')c1++;
           
            preN[i+1]=c1;
            
        }
        for(int i = n - 1; i >= 0; i--) {
            if(customers[i] == 'Y')
                c2++;

            sufY[i] = c2;
        }
        int finalInd=n,maxi=INT_MAX;
        for(int i=0;i<=n;i++){
             if(sufY[i]+preN[i]<maxi){
                maxi=(sufY[i]+preN[i]);
                finalInd=i;
             }
        }

        return finalInd;
    }
};


// class Solution {
// public:
//     int bestClosingTime(string customers) {
//         int n = customers.size();

//         vector<vector<int>> dp(n + 1, vector<int>(2, 0));

//         // Prefix count of N
//         for (int i = 1; i <= n; i++) {
//             dp[i][0] = dp[i - 1][0];

//             if (customers[i - 1] == 'N')
//                 dp[i][0]++;
//         }

//         // Suffix count of Y
//         for (int i = n - 1; i >= 0; i--) {
//             dp[i][1] = dp[i + 1][1];

//             if (customers[i] == 'Y')
//                 dp[i][1]++;
//         }

//         int mini = INT_MAX;
//         int ans = 0;

//         for (int i = 0; i <= n; i++) {
//             int penalty = dp[i][0] + dp[i][1];

//             if (penalty < mini) {
//                 mini = penalty;
//                 ans = i;
//             }
//         }

//         return ans;
//     }
// };
