#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Edge {
    int src, dest, weight;
};

bool compareEdges(Edge a, Edge b) {
    return a.weight < b.weight;
}

class DisjointSet {
public:
    vector<int> parent, rank;

    DisjointSet(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i; 
        }
    }

    int find(int node) {
        if (parent[node] != node) 
            parent[node] = find(parent[node]); 
        return parent[node];
    }

    void unionSet(int u, int v) {
        int rootU = find(u);
        int rootV = find(v);

        if (rootU != rootV) {
            if (rank[rootU] > rank[rootV]) 
                parent[rootV] = rootU;
            else if (rank[rootU] < rank[rootV]) 
                parent[rootU] = rootV;
            else {
                parent[rootV] = rootU;
                rank[rootU]++;
            }
        }
    }
};

void kruskalMST(int V, vector<Edge> &edges) {
  
    sort(edges.begin(), edges.end(), compareEdges);

    
    DisjointSet ds(V);
    vector<Edge> mst;
    int minCost = 0;

    for (int i = 0; i < edges.size(); i++) {
        int u = edges[i].src;
        int v = edges[i].dest;
        int w = edges[i].weight;

        if (ds.find(u) != ds.find(v)) {
            mst.push_back(edges[i]); 
            ds.unionSet(u, v); 
            minCost += w; 
        }
    }

    
    cout << "Edges in MST:\n";
    for (int i = 0; i < mst.size(); i++) {
        cout << mst[i].src << " - " << mst[i].dest << " = " << mst[i].weight << endl;
    }
    cout << "Total Minimum Cost: " << minCost << endl;
}


int main() {
    int V = 4; 
    vector<Edge> edges = {
        {0, 1, 10}, 
        {0, 2, 6},  
        {0, 3, 5},  
        {1, 3, 15}, 
        {2, 3, 4}   
    };

    kruskalMST(V, edges); 
    return 0;
}