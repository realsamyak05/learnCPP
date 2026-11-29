#include <iostream>
#include <vector>
#include <string>
using namespace std;

int adj[100][100] = {0};
int visited[100] = {0};
vector<string> output;

void addVertex(int x)
{
    visited[x] = 1;
}

void removeVertex(int x)
{
    if (visited[x] == 0)
        return;

    visited[x] = 0;

    for (int i = 0; i < 100; i++)
    {
        adj[x][i] = 0;
        adj[i][x] = 0;
    }
}

void addEdge(int x, int y)
{
    if (visited[x] == 0 || visited[y] == 0)
        return;

    adj[x][y] = 1;
    adj[y][x] = 1;
}

void removeEdge(int x, int y)
{
    if (visited[x] == 0 || visited[y] == 0)
        return;

    adj[x][y] = 0;
    adj[y][x] = 0;
}

string checkEdge(int x, int y)
{
    if (visited[x] == 1 && visited[y] == 1 && adj[x][y] == 1)
    {
        return "Yes";
    }
    else
    {
        return "No";
    }
}

void printMatrix()
{
    for (int i = 0; i < 100; i++)
    {
        if (visited[i] == 0)
            continue;

        for (int j = 0; j < 100; j++)
        {
            if (visited[j] == 0)
                continue;
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int N;
    cin >> N;

    while (N--)
    {
        int op, x, y;
        cin >> op;

        if (op == 1)
        {
            cin >> x;
            addVertex(x);
        }

        else if (op == 2)
        {
            cin >> x;
            removeVertex(x);
        }

        else if (op == 3)
        {
            cin >> x >> y;
            addEdge(x, y);
        }

        else if (op == 4)
        {
            cin >> x >> y;
            removeEdge(x, y);
        }

        else if (op == 5)
        {
            cin >> x >> y;
            output.push_back(checkEdge(x, y));
        }
    }

    for (auto x : output)
    {
        cout << x << endl;
    }

    printMatrix();

    return 0;
}