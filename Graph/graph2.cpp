#include <iostream>
using namespace std;
 
int graph[5][5];   // adjacency matrix
 
void addEdge(int x, int y)
{
    graph[x][y] = 1;
    graph[y][x] = 1;   // undirected graph
}
void removeEdge(int x, int y)
{
    graph[x][y] = 0;
    graph[y][x] = 0;
}
// returns true if there is an edge between x and y
bool hasEdge(int x, int y)
{
    return graph[x][y] == 1;
}
 
int main()
{
    // start with an empty matrix
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            graph[i][j] = 0;
 
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(1, 3);
 
    cout << "Is there an edge between 1 and 2? ";
    if (hasEdge(1, 2)) cout << "Yes" << endl;
    else cout << "No" << endl;
 
    removeEdge(1, 3);   // remove a different edge
 
    cout << "Is there an edge between 1 and 2 after removal? ";
    if (hasEdge(1, 2)) cout << "Yes" << endl;
    else cout << "No" << endl;
 
    return 0;
}
