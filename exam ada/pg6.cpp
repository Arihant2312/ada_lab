#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int n;
vector<vector<int>> cost;
vector<vector<int>> dp;

int tsp(int mask, int pos) {
    
    if(mask == (1 << n) - 1)
        return cost[pos][0];

    if(dp[mask][pos] != -1)
        return dp[mask][pos];

    int ans = INF;

    for(int city = 0; city < n; city++) {
        
        if(!(mask & (1 << city))) {
            int newCost = cost[pos][city] + tsp(mask | (1 << city), city);
            ans = min(ans, newCost);
        }
    }

    return dp[mask][pos] = ans;
}

int main() {
    cout << "Enter number of cities: ";
    cin >> n;

    cost.assign(n, vector<int>(n));
    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> cost[i][j];

    dp.assign(1 << n, vector<int>(n, -1));

    int answer = tsp(1, 0); 
    cout << "\nMinimum TSP cost (Rec + DP) = " << answer << endl;

    return 0;
} 
/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of cities: ";
    cin >> n;

    vector<vector<int>> cost(n, vector<int>(n));
    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> cost[i][j];

    vector<int> path;
    for(int i = 1; i < n; i++)
        path.push_back(i);

    int minCost = INT_MAX;
    vector<int> bestPath;

    do {
        int currCost = cost[0][path[0]];

        for(int i = 0; i < (int)path.size() - 1; i++)
            currCost += cost[path[i]][path[i+1]];

        currCost += cost[path.back()][0];  // return to start

        if(currCost < minCost) {
            minCost = currCost;
            bestPath = path;
        }

    } while(next_permutation(path.begin(), path.end()));

    cout << "\nMinimum TSP Cost = " << minCost << endl;

    cout << "Best Path: 0 -> ";
    for(int x : bestPath)
        cout << x << " -> ";
    cout << "0\n";

    return 0;
}
*/