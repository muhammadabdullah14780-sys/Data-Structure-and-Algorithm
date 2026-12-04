
#include <iostream>
#include <list>
#include <queue>
using namespace std;

class Graph
{
    int v;
    list<int>* adj;

public:

    // Create graph
    Graph(int vertices)
    {
        v = vertices;
        adj = new list<int>[v];
    }

    // Add edge (Undirected Graph)
    void addEdge(int u, int w)
    {
        if (u < 0 || u >= v || w < 0 || w >= v || u == w)
        {
            cout << "Invalid edge!" << endl;
            return;
        }

        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    // Display adjacency list
    void display()
    {
        cout << "\nAdjacency List:\n";

        for (int i = 0; i < v; i++)
        {
            cout << i << " -> ";

            for (int x : adj[i])
            {
                cout << x << " ";
            }

            cout << endl;
        }
    }

    // BFS Algorithm
    void BFS(int start)
    {
        bool* visited = new bool[v];

        for (int i = 0; i < v; i++)
        {
            visited[i] = false;
        }

        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "\nBFS Traversal: ";

        while (!q.empty())
        {
            int node = q.front();
            q.pop();

            cout << node << " ";

            for (int x : adj[node])
            {
                if (!visited[x])
                {
                    visited[x] = true;
                    q.push(x);
                }
            }
        }

        delete[] visited;
        cout << endl;
    }

    // DFS Helper Function
    void DFS_Util(int node, bool visited[])
    {
        visited[node] = true;

        cout << node << " ";

        for (int x : adj[node])
        {
            if (!visited[x])
            {
                DFS_Util(x, visited);
            }
        }
    }

    // DFS Algorithm
    void DFS(int start)
    {
        bool* visited = new bool[v];

        for (int i = 0; i < v; i++)
        {
            visited[i] = false;
        }

        cout << "\nDFS Traversal: ";

        DFS_Util(start, visited);

        delete[] visited;
        cout << endl;
    }

    ~Graph()
    {
        delete[] adj;
    }
};

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    if (vertices <= 0)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    Graph g(vertices);

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "\nEnter edges (0 to " << vertices - 1 << "):\n";

    for (int i = 0; i < edges; i++)
    {
        int u, w;

        cout << "Enter edge " << i + 1 << ": ";
        cin >> u >> w;

        g.addEdge(u, w);
    }

    g.display();

    int choice, start;

    do
    {
        cout << "\n========== GRAPH MENU ==========\n";
        cout << "1. BFS Traversal\n";
        cout << "2. DFS Traversal\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2)
        {
            cout << "Enter starting vertex: ";
            cin >> start;

            if (start < 0 || start >= vertices)
            {
                cout << "Invalid starting vertex!" << endl;
                continue;
            }

            if (choice == 1)
            {
                g.BFS(start);
            }
            else
            {
                g.DFS(start);
            }
        }
        else if (choice == 3)
        {
            cout << "Program Ended!";
        }
        else
        {
            cout << "Invalid Choice!";
        }

    } while (choice != 3);

    return 0;
}

