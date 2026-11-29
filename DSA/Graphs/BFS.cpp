#include <bits/stdc++.h>
using namespace std;

vector<int> bfsOfGraph(int V, vector<vector<int>> edges) {
        queue<int> q;
        vector<int> result;

        vector<vector<int>> adj(V);

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);
        
        for(int i = 0; i < V; i++){
            if (!visited[i]){
                q.push(i);
                visited[i] = true;

                while(!q.empty()){
                    int vertex = q.front();
                    q.pop();
                    result.push_back(vertex);

                    for(int neighbor : adj[vertex]){
                        if (!visited[neighbor]){
                            visited[neighbor] = true;
                            q.push(neighbor);
                        }
                    }
                }
            }
        }
        return result;
    }

int main(){
    int V = 5;
    vector<vector<int>> edges = {{0, 1}, {0, 2}, {0, 3}, {2, 4}};
    vector<int> answer = bfsOfGraph(V, edges);


    cout << "BFS Output : ";
    for(int x : answer){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}