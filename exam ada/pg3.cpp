#include <bits/stdc++.h>
using namespace std;

int knapsack(int W, vector<int> &wt, vector<int> &val) {
    int n = wt.size();
    
    vector<vector<int>> dp(n, vector<int>(W + 1, 0));

    // Base case
    for (int w = wt[0]; w <= W; w++)
        dp[0][w] = val[0];

    // DP filling
    for (int i = 1; i < n; i++) {
        for (int w = 0; w <= W; w++) {
            int notTake = dp[i - 1][w];
            int take = INT_MIN;
            
            if (wt[i] <= w)
                take = val[i] + dp[i - 1][w - wt[i]];

            dp[i][w] = max(take, notTake);
        }
    }

    return dp[n - 1][W];
}

int main() {
    int n, W;

    cout << "Enter number of items: ";
    cin >> n;

    vector<int> wt(n), val(n);

    cout << "Enter weights: ";
    for (int i = 0; i < n; i++)
        cin >> wt[i];

    cout << "Enter values: ";
    for (int i = 0; i < n; i++)
        cin >> val[i];

    cout << "Enter knapsack capacity: ";
    cin >> W;

    cout << "Maximum value = " << knapsack(W, wt, val);

    return 0;
}
