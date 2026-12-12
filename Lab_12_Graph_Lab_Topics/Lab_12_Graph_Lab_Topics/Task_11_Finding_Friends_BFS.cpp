#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    string users[7] = {"Ali", "Ahmed", "Sara", "Ayesha", "Usman", "Hina", "Bilal"};
    vector<int> adj[7];

public:
    void addFriendship(int u, int v) {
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
            cout << users[v] << " ";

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
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(1, 4);
    g.addFriendship(2, 5);
    g.addFriendship(5, 6);

    cout << "BFS starting from Ali:\n";
    g.bfs(0);
    return 0;
}
