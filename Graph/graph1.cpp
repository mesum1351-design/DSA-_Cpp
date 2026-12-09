#include <iostream>
using namespace std;
 
int graph[5][5];   // adjacency matrix of size 5x5
 
// add an edge from x to y
void addedges(int x, int y) { graph[x][y] = 1; }
 
// delete an edge from x to y
void DeleteEdges(int x, int y) { graph[x][y] = 0; }
 
void printMatrix()
{
    cout << "Adjacency Matrix:" << endl;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
            cout << graph[i][j] << " ";
        cout << endl;
    }
}
int main()
{
    // the global matrix is already filled with 0 (no edges)
    // edges given in the lab
    int edges[8][2] = { {0,1}, {1,0}, {1,4}, {4,1}, {1,3}, {3,1}, {2,3}, {3,2} };
    for (int i = 0; i < 8; i++)
        addedges(edges[i][0], edges[i][1]);
    // add an edge between every vertex and itself
    for (int i = 0; i < 5; i++)
        addedges(i, i);
 
    printMatrix();
    cout << endl;
    // delete random edges first
    DeleteEdges(4, 1);
    DeleteEdges(3, 2);
    DeleteEdges(2, 3);
    // then delete all the remaining edges
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            DeleteEdges(i, j);
    cout << "Updated Matrix after deleting edges:" << endl;
    printMatrix();
 
    return 0;
}
