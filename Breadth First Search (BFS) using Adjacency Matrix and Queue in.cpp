#include<iostream>
using namespace std;

#define MAX 20

int main()
{
    int n, start;
    int adj[MAX][MAX];
    int visited[MAX];
    int q[MAX];

    int front = -1, rear = -1;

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

    // Insert starting vertex into queue
    front = rear = 0;
    q[rear] = start;
    visited[start] = 1;

    cout << "BFS Traversal: ";

    while(front <= rear)
    {
        int current = q[front];
        front++;

        cout << current << " ";

        for(int i = 0; i < n; i++)
        {
            if(adj[current][i] == 1 && visited[i] == 0)
            {
                rear++;
                q[rear] = i;
                visited[i] = 1;
            }
        }
    }

    return 0;
}
