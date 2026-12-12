#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string users[5] = {"Ali", "Ahmed", "Sara", "Ayesha", "Usman"};
    vector<int> adj[5];

public:
    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << users[i] << " is friends with: ";
            for (int j : adj[i])
                cout << users[j] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    cout << "Social Media Friendship Network\n";
    g.display();
    return 0;
}
