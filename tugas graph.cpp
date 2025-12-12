#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

const int V = 4;
int graph[V][V] = {
    {0, 4, 1, 3},
    {4, 0, 2, 1},
    {1, 2, 0, 5},
    {3, 1, 5, 0}
};

// Fungsi untuk menghitung biaya total dari jalur tertentu
int calculateCost(const vector<int>& path) {
    int cost = 0;
    for (int i = 0; i < path.size() - 1; i++) {
        cost += graph[path[i]][path[i + 1]];
    }
    cost += graph[path.back()][path[0]]; // kembali ke titik awal
    return cost;
}

int main() {
    vector<int> vertices;
    for (int i = 1; i < V; i++) {
        vertices.push_back(i); // Titik 0 adalah titik awal (1 dalam tampilan manusia)
    }

    int minCost = numeric_limits<int>::max();
    vector<int> bestPath;

    do {
        vector<int> currentPath = {0}; // mulai dari titik awal
        currentPath.insert(currentPath.end(), vertices.begin(), vertices.end());

        int currentCost = calculateCost(currentPath);
        if (currentCost < minCost) {
            minCost = currentCost;
            bestPath = currentPath;
        }

    } while (next_permutation(vertices.begin(), vertices.end()));

    // Cetak adjacency matrix
    cout << "Cost List:" << endl;
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }

    // Cetak jalur terpendek
    cout << "\nJalur Terpendek : ";
    for (int i = 0; i < bestPath.size(); i++) {
        cout << bestPath[i] + 1; // +1 karena tampilan manusia mulai dari 1
        if (i != bestPath.size() - 1) cout << "--->";
    }
    cout << "--->" << bestPath[0] + 1 << endl; // kembali ke awal

    cout << "Minimum Cost : " << minCost << endl;

    return 0;
}
