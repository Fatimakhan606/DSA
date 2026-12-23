
#pragma once

#include <iostream>
#include <vector>
#include <list>
#include <utility>
#include <stdexcept>

template <typename A, typename B, typename C>
class Graph
{
private:

    std::vector<std::pair<A, std::list<std::pair<B, C>>>> vertices;

    // Search for vertex
    int search(A key) const
    {
        for (int pos = 0; pos < vertices.size(); pos++)
        {
            if (vertices[pos].first == key)
                return pos;
        }

        return -1;
    }

public:

    // Constructor
    Graph()
    {
    }

    // Degree function
    int degree(A key) const
    {
        int pos = search(key);

        if (pos == -1)
            return -1;

        return vertices[pos].second.size();
    }

    // Insert a new vertex
    void insert_vertex(A key)
    {
        if (search(key) != -1)
            return;

        vertices.push_back(
            std::make_pair(key, std::list<std::pair<B, C>>())
        );
    }

    // Access neighbors using []
    std::list<std::pair<B, C>>& operator[](A key)
    {
        int pos = search(key);

        if (pos == -1)
            throw std::out_of_range("Vertex not found");

        return vertices[pos].second;
    }

    // Insert an edge
    void insert_edge(A source, A destination, C cost)
    {
        int first = search(source);
        int second = search(destination);

        if (first == -1 || second == -1)
            return;

        vertices[first].second.push_back(
            std::make_pair(destination, cost)
        );

        vertices[second].second.push_back(
            std::make_pair(source, cost)
        );
    }

    // Get adjacent vertices
    const std::list<std::pair<B, C>>& get_neighbors(A key) const
    {
        int pos = search(key);

        if (pos == -1)
            throw std::out_of_range("Vertex not found");

        return vertices[pos].second;
    }

    // Destructor
    ~Graph()
    {
    }
};

