#include <iostream>
#include <vector>
#include <climits>

using namespace std;
int matrixChainMultiplication(const vector<int>& dimensions) {
    int n = dimensions.size() - 1;
    vector<vector<int>> dp(n, vector<int>(n, 0));

    for (int length = 2; length <= n; ++length) {
        for (int i = 0; i < n - length + 1; ++i) {
            int j = i + length - 1;
            dp[i][j] = INT_MAX;
            
            for (int k = i; k < j; ++k) {
                int cost = dp[i][k] + dp[k + 1][j] + dimensions[i] * dimensions[k + 1] * dimensions[j + 1];
                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }

    return dp[0][n - 1];
}

int main() {
    
    vector<int> dimensions = {10, 20, 30, 40, 30};

    int minCost = matrixChainMultiplication(dimensions);
    cout << "Minimum cost for matrix chain multiplication: " << minCost << endl;

    return 0;
}