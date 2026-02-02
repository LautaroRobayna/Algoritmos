/*
Ejercicio 9.4
An adjacency matrix requires O(|V|2) 
merely to initialize using a standard double
loop. Propose a method that stores a graph in an adjacency matrix (so that testing
for the existence of an edge is O(1)) but avoids the quadratic running time.
*/

#include "../../TADs/Grafo.h"
#include <unordered_set>

struct MatrizAdyacencia
{
    int vertices;
    unordered_set<long long> aristas;

    MatrizAdyacencia(int v) : vertices(v) {}  // O(1), no inicializa nada

    // Convierte (u, v) en un solo número único
    long long key(int u, int v)
    {
        return (long long)u * vertices + v;
    }

    void agregarArista(int u, int v)
    {
        aristas.insert(key(u, v));
    }

    bool existeArista(int u, int v)
    {
        return aristas.count(key(u, v));  // O(1) promedio
    }
};

MatrizAdyacencia lessOrder(Grafo& g)
{
    int vertices = g.getV();
    MatrizAdyacencia adj(vertices);

    for(int i = 0; i < vertices; i++)
    {
        for (const auto& a : g.getAdyacentes(i))
        {
            adj.agregarArista(i, a.destino);
        }
    }

    return adj;
}