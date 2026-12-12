#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];

    void dfs(int v, bool visited[]) {
        visited[v] = true;
        for (int u : adj[v])
            if (!visited[u])
                dfs(u, visited);
    }

public:
    void addLink(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bool isConnected() {
        bool visited[6] = {false};
        dfs(0, visited);
        for (int i = 0; i < 6; i++)
            if (!visited[i])
                return false;
        return true;
    }
};

int main() {
    Graph g;
    g.addLink(0, 1);
    g.addLink(1, 2);
    g.addLink(2, 3);
    g.addLink(3, 4);
    g.addLink(4, 5);

    cout << "Internet Network Connectivity: ";
    if (g.isConnected())
        cout << "All routers are connected\n";
    else
        cout << "Some routers are not connected\n";
    return 0;
}
