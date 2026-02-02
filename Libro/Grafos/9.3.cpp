/*
Ejercicio 9.3
Write a program to perform a topological sort on a graph
*/

#include "../../TADs/Grafo.h"
#include <queue>
#include <stdexcept>

struct CycleFoundException : public std::runtime_error
{
    CycleFoundException() : std::runtime_error("Cycle found in graph") {}
};

int calculateIndegree(Grafo& g, int v)
{
    int indegree = 0;

    for (int i = 0; i < g.getV(); i++)
    {
        for (const auto& j : g.getAdyacentes(i))
        {
            if(j.destino == v) indegree++;
        }
    }

    return indegree;
}

vector<int> topoSort(Grafo& g)
{
    queue<int> q;
    int counter = 0;
    vector<int> indegree(g.getV());
    vector<int> topNum(g.getV());

    for (int v = 0; v < g.getV(); v++)
    {
        indegree[v] = calculateIndegree(g, v);
        if(indegree[v] == 0) q.push(v);
    }

    while(!q.empty())
    {
        int v = q.front();
        q.pop();
        topNum[v] = ++counter;

        for (const auto& i : g.getAdyacentes(v))
        {
            if(--indegree[i.destino] == 0) q.push(i.destino);
        }
    }

    if(counter != g.getV())
    {
        throw CycleFoundException{};
    }

    return topNum;
}