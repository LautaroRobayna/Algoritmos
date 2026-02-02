/*
Ejercicio 9.9
Write a program to solve the single-source shortest-path problem
*/

#include "../../TADs/Grafo.h"

struct VertexDistance {
    int vertex;
    int distance;

    VertexDistance(int vertex = -1, int distance = std::numeric_limits<int>::max()) : vertex(vertex), distance(distance) {}
};

int compareVertexDistance(VertexDistance a, VertexDistance b) {
    return a.distance - b.distance;
}

int* dijkstra(Grafo* g, int source)
{
    int V = g->getV();
    int* distancias = new int[V];
    bool* visitados = new bool[V];

    for(int i = 0; i < V; i++)
    {
        distancias[i] = std::numeric_limits<int>::max();
        visitados[i] = false;
    }
    distancias[source] = 0;

    MinHeap<VertexDistance> q(V, compareVertexDistance);
    q.insert(VertexDistance(source, 0));

    while(!q.estaVacio())
    {
        VertexDistance current = q.top();
        q.pop();
        int u = current.vertex;

        if(visitados[u]) continue;
        visitados[u] = true;

        Iterator<Arista>* it = g->adjacents(u);
        while(it->hasNext())
        {
            Arista edge = it->next();
            int destino = edge.destino;
            int peso = edge.peso;

            if(!visitados[destino] && distancias[destino] > distancias[u] + peso)
            {
                distancias[destino] = distancias[u] + peso;
                q.insert(VertexDistance(destino, distancias[destino]));
            }
        }
        delete it;
    }

    delete[] visitados;
    return distancias;
}