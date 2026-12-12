#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[5];

    void dfs(int v, bool visited[]) {
        visited[v] = true;
        for (int u : adj[v])
            if (!visited[u])
                dfs(u, visited);
    }

public:
    void addWalkway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bool isConnected() {
        bool visited[5] = {false};
        dfs(0, visited);
        for (int i = 0; i < 5; i++)
            if (!visited[i])
                return false;
        return true;
    }
};

int main() {
    Graph g;
    g.addWalkway(0, 1);
    g.addWalkway(1, 2);
    g.addWalkway(2, 3);
    g.addWalkway(3, 4);

    cout << "University Building Connectivity: ";
    if (g.isConnected())
        cout << "Graph is Connected\n";
    else
        cout << "Graph is Disconnected\n";
    return 0;
}
