#include <iostream>
#include <list>
using namespace std;
 
int main()
{
    int V = 7;                  // vertices 0 to 6
    list<int> adj[7];           // array of lists
    // directed edges taken from the diagram
    adj[1].push_back(2);
    adj[1].push_back(4);
    adj[2].push_back(3);
    adj[2].push_back(4);
    adj[2].push_back(5);
    adj[3].push_back(4);
    adj[5].push_back(3);
    adj[6].push_back(3);
    adj[6].push_back(5);
 
    cout << "Vertices = " << V << endl;
    for (int i = 0; i < V; i++)
    {
        cout << "Adjacency list of vertex " << i << ":";
        if (!adj[i].empty())
            cout << "    ";
        for (list<int>::iterator it = adj[i].begin(); it != adj[i].end(); it++)
            cout << *it << "  ";
        cout << endl;
    }
    return 0;
}
