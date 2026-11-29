#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> adj[100];

void addEdge(int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void deleteEdge(int u, int v)
{
    for (int i = 0; i < adj[u].size(); i++)
    {
        if (adj[u][i] == v)
        {
            adj[u].erase(adj[u].begin() + i);
            break;
        }
    }

    for (int i = 0; i < adj[v].size(); i++)
    {
        if (adj[v][i] == u)
        {
            adj[v].erase(adj[v].begin() + i);
            break;
        }
    }
}

vector<int> printNeighbors(int u)
{
    vector<int> ans;

    for (int x : adj[u])
    {
        ans.push_back(x);
    }

    sort(ans.begin(), ans.end());

    return ans;
}

void printGraph(int V)
{
    for (int i = 0; i < V; i++)
    {
        sort(adj[i].begin(), adj[i].end());

        cout << i << ":";

        if (adj[i].empty())
        {
            cout << " ";
        }
        else
        {
            for (int x : adj[i])
            {
                cout << x << " ";
            }
        }
        cout << endl;
    }
}

int main()
{
    int V, O;
    cin >> V >> O;

    vector<vector<int>> output;

    while (O--)
    {
        string op;
        int u, v;

        cin >> op;

        if (op == "ADD")
        {
            cin >> u >> v;
            addEdge(u, v);
        }

        else if (op == "DEL")
        {
            cin >> u >> v;
            deleteEdge(u, v);
        }

        else if (op == "NEIGHBORS")
        {
            cin >> u;

            vector<int> ans = printNeighbors(u);

            if (ans.empty())
            {
                output.push_back({-1});
            }
            else
            {
                output.push_back(ans);
            }
        }
    }

    for (vector<int> inner : output)
    {
        for (int x : inner)
        {
            if (x == -1)
                cout << -1;
            else
                cout << x << " ";
        }
        cout << endl;
    }

    printGraph(V);

    return 0;
}