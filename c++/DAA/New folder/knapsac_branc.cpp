#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;
struct Item {
    int weight;
    int value;
};

struct Node {
    int level;        
    int profit;      
    int weight;       
    double bound;     
};
struct Compare {
    bool operator()(const Node& a, const Node& b) {
        return a.bound < b.bound;
    }
};
double bound(const Node& u, const vector<Item>& items, int capacity, int n) {
    if (u.weight >= capacity) {
        return 0;
    }

    double boundProfit = u.profit;
    int j = u.level + 1;
    int totalWeight = u.weight;

    while (j < n && totalWeight + items[j].weight <= capacity) {
        totalWeight += items[j].weight;
        boundProfit += items[j].value;
        j++;
    }
    
    if (j < n) {
        boundProfit += (capacity - totalWeight) * ((double)items[j].value / items[j].weight);
    }

    return boundProfit;
}

int knapsack(int capacity, const vector<Item>& items, int n) {
    
    priority_queue<Node, vector<Node>, Compare> pq;

    Node root = {0, 0, 0, 0};
    root.bound = bound(root, items, capacity, n);
    pq.push(root);

    int maxProfit = 0;

    while (!pq.empty()) {
        Node u = pq.top();
        pq.pop();

        if (u.level >= n - 1) continue; 
        
        Node v = {u.level + 1, u.profit + items[u.level + 1].value, u.weight + items[u.level + 1].weight};
        v.bound = bound(v, items, capacity, n);

        // If the bound is promising, consider this node
        if (v.weight <= capacity && v.profit > maxProfit) {
            maxProfit = v.profit; 
        }

        if (v.bound > maxProfit) {
            pq.push(v); 
        }

        Node w = {u.level + 1, u.profit, u.weight};
        w.bound = bound(w, items, capacity, n);

        if (w.bound > maxProfit) {
            pq.push(w); 
        }
    }

    return maxProfit; 
}

int main() {
    int capacity = 50; 

    vector<Item> items = {
        {10, 60},
        {20, 100},
        {30, 120}
    };

    int n = items.size();

    cout << "Maximum profit for the knapsack: " << knapsack(capacity, items, n) << endl;

    return 0;
}