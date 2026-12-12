#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[8];

    void dfs(int v, bool visited[]) {
        visited[v] = true;
        cout << "User" << v + 1 << " ";
        for (int u : adj[v])
            if (!visited[u])
                dfs(u, visited);
    }

public:
    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void showGroups() {
        bool visited[8] = {false};
        int count = 0;

        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                count++;
                cout << "Group " << count << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total separate groups: " << count << endl;
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(1, 2);
    g.addFriendship(3, 4);
    g.addFriendship(5, 6);
    g.addFriendship(6, 7);

    cout << "Separate Social Groups\n";
    g.showGroups();
    return 0;
}
