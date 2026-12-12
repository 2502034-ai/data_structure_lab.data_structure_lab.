#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[5] = {"Library", "Admin", "Cafeteria", "Lab", "Auditorium"};
    vector<int> adj[5];

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << " connects to: ";
            for (int j : adj[i])
                cout << buildings[j] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 4);
    g.addRoad(3, 4);
    cout << "University Campus Road Network\n";
    g.display();
    return 0;
}
