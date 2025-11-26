#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {

    int nodes, edges;
    cout << "Enter number of nodes: ";
    cin >> nodes;

    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<int>> graph(nodes);

    cout << "Enter edges (u v):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);   // directed graph
        graph[v].push_back(u);   // remove this for directed only
    }

    int start;
    cout << "Enter starting node: ";
    cin >> start;

    vector<bool> visited(nodes, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        cout << curr << " ";

        // Visit all neighbors
        for (int next : graph[curr]) {
            if (!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }

    return 0;
}
