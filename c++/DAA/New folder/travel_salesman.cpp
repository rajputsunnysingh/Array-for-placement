#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
int countBits(int mask) {
    int count = 0;
    while (mask) {
        count += mask & 1;
        mask >>= 1;
    }
    return count;
}

int tsp(int start, const vector<vector<int>>& dist, int n) {
    
    int numSubsets = 1 << n;
    vector<vector<int>> dp(numSubsets, vector<int>(n, INT_MAX));

    dp[1 << start][start] = 0;

    for (int mask = 0; mask < numSubsets; ++mask) {
        for (int u = 0; u < n; ++u) {
           
            if ((mask & (1 << u)) == 0) continue;
            
        
            for (int v = 0; v < n; ++v) {
                if (u == v) continue;
                
                if ((mask & (1 << v)) == 0) {
                    int newMask = mask | (1 << v);
                    dp[newMask][v] = min(dp[newMask][v], dp[mask][u] + dist[u][v]);
                }
            }
        }
    }

   
    int minCost = INT_MAX;
    int fullMask = numSubsets - 1;
    for (int u = 0; u < n; ++u) {
        if (u != start) {
            minCost = min(minCost, dp[fullMask][u] + dist[u][start]);
        }
    }

    return minCost;
}

int main() {
    int n = 4; // Number of cities
    vector<vector<int>> dist = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    int start = 0; // Starting city

    int minCost = tsp(start, dist, n);
    cout << "Minimum cost for TSP: " << minCost << endl;

    return 0;
}