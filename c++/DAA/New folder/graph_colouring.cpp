#include <iostream>
#include <vector>

using namespace std;
bool isSafe(int vertex, const vector<vector<int>>& graph, const vector<int>& color, int col) {
    for (int adj = 0; adj < graph.size(); adj++) {
        if (graph[vertex][adj] && color[adj] == col) {
            return false; 
        }
    }
    return true; 
}

bool graphColoringHelper(const vector<vector<int>>& graph, vector<int>& color, int vertex, int numColors) {
    
    if (vertex == graph.size()) {
        return true;
    }

    for (int col = 1; col <= numColors; col++) {
        if (isSafe(vertex, graph, color, col)) {
            color[vertex] = col; 
            if (graphColoringHelper(graph, color, vertex + 1, numColors)) {
                return true; 
            }
            color[vertex] = 0; 
        }
    }

    return false; 
}

bool graphColoring(const vector<vector<int>>& graph, int numColors) {
    int n = graph.size();
    vector<int> color(n, 0); 

    return graphColoringHelper(graph, color, 0, numColors);
}

int main() {
    
    vector<vector<int>> graph = {
        {0, 1, 1, 1}, 
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {1, 0, 1, 0}
    };

    int numColors = 3; 

    if (graphColoring(graph, numColors)) {
        cout << "Graph can be colored with " << numColors << " colors." << endl;
    } else {
        cout << "Graph cannot be colored with " << numColors << " colors." << endl;
    }

    return 0;
}