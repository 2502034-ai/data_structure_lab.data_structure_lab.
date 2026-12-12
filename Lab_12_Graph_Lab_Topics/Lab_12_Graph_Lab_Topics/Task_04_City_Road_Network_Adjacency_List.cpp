#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string cities[5] = {"Islamabad", "Lahore", "Karachi", "Peshawar", "Quetta"};
    vector<int> adj[5];

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << cities[i] << ": ";
            for (int j : adj[i])
                cout << cities[j] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(2, 4);
    cout << "City Road Network\n";
    g.display();
    return 0;
}
