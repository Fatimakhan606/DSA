#include <iostream>
#include "graph.h"
using namespace std;

int main()
{
    Graph<int, int, int> g;

    g.insert_vertex(1);
    g.insert_vertex(2);
    g.insert_vertex(3);

    g.insert_edge(1, 2, 10);
    g.insert_edge(1, 3, 20);

    cout << "Degree: " << g.degree(1) << endl;

    for (auto p : g.get_neighbors(1))
    {
        cout << p.first << " Weight: " << p.second << endl;
    }

    return 0;
}