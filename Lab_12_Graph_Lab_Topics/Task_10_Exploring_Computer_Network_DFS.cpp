#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string computers[6] = {"PC1", "PC2", "PC3", "PC4", "PC5", "PC6"};
    vector<int> adj[6];
    bool visited[6] = {false};

    void dfs(int v) {
        visited[v] = true;
        cout << computers[v] << " ";
        for (int u : adj[v])
            if (!visited[u])
                dfs(u);
    }

public:
    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void startDFS(int start) {
        dfs(start);
        cout << endl;
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(4, 5);

    cout << "DFS starting from PC1:\n";
    g.startDFS(0);
    return 0;
}
