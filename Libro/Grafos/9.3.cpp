/*
Ejercicio 9.3
Write a program to perform a topological sort on a graph
*/

void topoSort(Grafo& g)
{
    queue<int> q;
    int counter = 0;
    

    for (int &&v : g->V)
    {
        if(calculateIndegree(g, v) == 0) q->push(v);
    }
    

    while(!q->isEmpty())
    {
        Vertice v = q->pop();
        v.topNum = ++counter;

        for (Arista &&i : g->getAdyacentes(v))
        {
            if(--i->indegree == 0) q->push(i);
        }
    }

    if(counter != g->V)
    {
        throw CycleFoundException{};
    }
}

int calculateIndegree(Grafo* g, int v)
{
    int indegree = 0;

    for (int &&i : g->V)
    {
        for (Arista &&j : g->getAdyacentes(i))
        {
            if(j->destino == v) indegree ++; 
        }
    }
    
    return indegree;
}