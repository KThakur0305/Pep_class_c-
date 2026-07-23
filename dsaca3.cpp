#include <iostream>
using namespace std;

class Graph {
    int adj[100][100];
    int users;

public:
    Graph(int n) {
        users = n;

        for (int i = 0; i < users; i++) {
            for (int j = 0; j < users; j++) {
                adj[i][j] = 0;
            }
        }
    }

    void addFriendship(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    void dfs(int current, int target, int visited[], int depth, int maxDepth) {
        if (depth > maxDepth) {
            return;
        }

        visited[current] = 1;

        for (int i = 0; i < users; i++) {
            if (adj[current][i] == 1 && visited[i] == 0) {
                if (adj[target][i] == 1) {
                    cout << i << " ";
                }

                dfs(i, target, visited, depth + 1, maxDepth);
            }
        }
    }

    void mutualFriends(int user1, int user2, int maxDepth) {
        int visited[1000] = {0};

        cout << "Mutual Friends: ";
        dfs(user1, user2, visited, 0, maxDepth);
    }
};

int main() {
    int n, e;

    cout << "Enter number of users: ";
    cin >> n;

    Graph g(n);

    cout << "Enter number of friendships: ";
    cin >> e;

    cout << "Enter friendships:\n";

    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        g.addFriendship(u, v);
    }

    int user1, user2, depth;

    cout << "Enter two users: ";
    cin >> user1 >> user2;

    cout << "Enter max depth: ";
    cin >> depth;

    g.mutualFriends(user1, user2, depth);

    return 0;
}
