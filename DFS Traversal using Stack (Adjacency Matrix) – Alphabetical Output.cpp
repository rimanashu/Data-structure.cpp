#include<iostream>
using namespace std;

#define MAX 20

int main()
{
    int n, start;
    int adj[MAX][MAX];
    int visited[MAX];
    int stack[MAX];

    int top = -1;

    cout << "Enter no of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> adj[i][j];
        }
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    for(int i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    // Insert starting vertex into stack
    top++;
    stack[top] = start;
    visited[start] = 1;

    cout << "DFS Traversal: ";

    while(top != -1)
    {
        int current = stack[top];
        top--;

        cout << current << " ";

        for(int i = n - 1; i >= 0; i--)
        {
            if(adj[current][i] == 1 && visited[i] == 0)
            {
                top++;
                stack[top] = i;
                visited[i] = 1;
            }
        }
    }

    return 0;
}
