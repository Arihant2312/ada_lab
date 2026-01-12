#include <bits/stdc++.h>
using namespace std;

void findSubsets(int index, int currentSum, int K, vector<int> &arr, vector<int> &path) {
    // Base case: sum reached K
    if(currentSum == K) {
        cout << "{ ";
        for(int x : path) cout << x << " ";
        cout << "}" << endl;
        return;
    }
    
    // If out of bounds or sum exceeded
    if(index == arr.size() || currentSum > K) return;

    // Include current element
    path.push_back(arr[index]);
    findSubsets(index + 1, currentSum + arr[index], K, arr, path);
    
    // Backtrack (remove)
    path.pop_back();

    // Exclude current element
    findSubsets(index + 1, currentSum, K, arr, path);
}

int main() {
    int n, K;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter target sum K: ";
    cin >> K;

    vector<int> path;
    cout << "Subsets with sum = " << K << " are:\n";
    findSubsets(0, 0, K, arr, path);

    return 0;
}
