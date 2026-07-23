// Social Network Friend Suggestions
// Find mutual friends between two users using DFS

#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Graph {
    int V;
    vector<vector<int>> adj;

public:
    Graph(int v) {
        V = v;
        adj.resize(V);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }

    // DFS traversal
    void DFS(int node, vector<bool>& visited, set<int>& friends) {
        visited[node] = true;
        friends.insert(node);

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                DFS(neighbor, visited, friends);
            }
        }
    }

    // Find mutual friends
    void mutualFriends(int user1, int user2) {
        vector<bool> visited1(V, false), visited2(V, false);
        set<int> friends1, friends2;

        DFS(user1, visited1, friends1);
        DFS(user2, visited2, friends2);

        cout << "Mutual Friends: ";
        bool found = false;

        for (int f : friends1) {
            if (friends2.count(f) && f != user1 && f != user2) {
                cout << f << " ";
                found = true;
            }
        }

        if (!found)
            cout << "No mutual friends";

        cout << endl;
    }
};

int main() {
    int users, edges;
    cout << "Enter number of users and friendships: ";
    cin >> users >> edges;

    Graph g(users);

    cout << "Enter friendships (u v):\n";
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v);
    }

    int u1, u2;
    cout << "Enter two users: ";
    cin >> u1 >> u2;

    g.mutualFriends(u1, u2);

    return 0;
}
