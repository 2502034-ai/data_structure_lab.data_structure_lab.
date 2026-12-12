#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    string departments[7] = {"Reception", "Emergency", "OPD", "Pharmacy",
                             "Laboratory", "Radiology", "Ward"};
    vector<int> adj[7];

public:
    void addPathway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void bfs(int start) {
        bool visited[7] = {false};
        queue<int> q;
        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            cout << departments[v] << " ";

            for (int u : adj[v]) {
                if (!visited[u]) {
                    visited[u] = true;
                    q.push(u);
                }
            }
        }
        cout << endl;
    }
};

int main() {
    Graph g;
    g.addPathway(0, 1);
    g.addPathway(0, 2);
    g.addPathway(1, 3);
    g.addPathway(1, 4);
    g.addPathway(2, 5);
    g.addPathway(2, 6);

    cout << "BFS starting from Reception:\n";
    g.bfs(0);
    return 0;
}
