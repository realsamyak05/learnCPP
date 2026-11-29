#include <bits/stdc++.h>
using namespace std;

void dfs(int i, vector<int> &result, vector<vector<int>> &adj, vector<bool> &visited){
        visited[i] = true;
        result.push_back(i);

        for(int neighbor : adj[i]){
            if(!visited[neighbor]){
                dfs(neighbor, result, adj, visited);
            }
        }
    }

    vector<int> dfsOfGraph(int V, vector<vector<int>> edges) {
        vector<vector<int>> adj(V);
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);
        vector<int> result;

        for(int i = 0; i < V; i++){
            if (!visited[i]){
                dfs(i, result, adj, visited);
            }
        }
     return result;
    }

int main(){
    int V = 5;
    vector<vector<int>> edges = {{0, 1}, {0, 2}, {0, 3}, {2, 4}};
    vector<int> answer = dfsOfGraph(V, edges);


    cout << "BFS Output : ";
    for(int x : answer){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}