#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[7];

    void dfs(int v, bool visited[]) {
        visited[v] = true;
        cout << "City" << v + 1 << " ";
        for (int u : adj[v])
            if (!visited[u])
                dfs(u, visited);
    }

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void showNetworks() {
        bool visited[7] = {false};
        int count = 0;

        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;
                cout << "Network " << count << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total separate networks: " << count << endl;
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(1, 2);
    g.addRoad(3, 4);
    g.addRoad(5, 6);

    cout << "City Transportation Networks\n";
    g.showNetworks();
    return 0;
}
