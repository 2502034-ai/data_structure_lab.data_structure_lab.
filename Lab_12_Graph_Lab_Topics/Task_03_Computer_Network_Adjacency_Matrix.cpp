#include <iostream>
using namespace std;

class Graph {
    int adj[4][4] = {0};

public:
    void addConnection(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    void display() {
        cout << "    PC1 PC2 PC3 PC4\n";
        for (int i = 0; i < 4; i++) {
            cout << "PC" << i + 1 << "  ";
            for (int j = 0; j < 4; j++)
                cout << adj[i][j] << "   ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 3);
    cout << "Computer Network Adjacency Matrix\n";
    g.display();
    return 0;
}
