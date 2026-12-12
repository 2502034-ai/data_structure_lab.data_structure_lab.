#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[7] = {"Library", "Admin", "Lab", "Cafeteria",
                           "Hostel", "Auditorium", "Sports Complex"};
    vector<int> adj[7];
    bool visited[7] = {false};

    void dfs(int v) {
        visited[v] = true;
        cout << buildings[v] << " ";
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
    g.addConnection(3, 5);
    g.addConnection(4, 6);

    cout << "DFS starting from Library:\n";
    g.startDFS(0);
    return 0;
}
