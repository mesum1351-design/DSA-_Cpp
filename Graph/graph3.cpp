#include <iostream>
#include <list>
using namespace std;
 
class Graph
{
    int V;                // number of vertices
    list<int> *adj;       // array of lists
 
public:
    Graph(int v)
    {
        V = v;
        adj = new list<int>[V];
    }
    // add an undirected edge between x and y
    void addedge(int x, int y)
    {
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    void printAdjlist()
    {
        for (int i = 0; i < V; i++)
        {
            cout << "Adjacency list for vertex " << i << ": ";
            for (list<int>::iterator it = adj[i].begin(); it != adj[i].end(); it++)
                cout << *it << " ";
            cout << endl;
        }
    }
};
 
int main()
{
    // create a graph of 4 vertices
    Graph g(4);
 
    g.addedge(0, 1);
    g.addedge(0, 2);
    g.addedge(1, 2);
    g.addedge(1, 3);
 
    g.printAdjlist();
    return 0;
}
