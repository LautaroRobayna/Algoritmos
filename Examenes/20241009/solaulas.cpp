// Función para intercambiar dos elementos
void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

// Función para "flotar" un elemento hacia arriba en el Min Heap
void siftUp(int heap[], int index)
{
    while (index > 0)
    {
        int parent = (index - 1) / 2;
        if (heap[index] < heap[parent])
        {
            swap(heap[index], heap[parent]);
            index = parent;
        }
        else
        {
            break;
        }
    }
}

// Función para convertir Max Heap a Min Heap
int *demaxamin(int *maxheap, int N)
{
    // Crear un nuevo arreglo para el Min Heap
    int *minheap = new int[N];
    int size = 0;
    // Recorrer los elementos del Max Heap de atrás hacia adelante
    for (int i = N - 1; i >= 0; i--)
    {
        minheap[size] = maxheap[i];
        siftUp(minheap, size);
        size++;
    }
    return minheap;
}

// Ejercicio 2 - Solucion

// Función para contar componentes conexas usando Disjoint Set
int contarComponentesConexas(Grafo *g)
{
    DisjointSet ds(g->V);
    // Unir todos los vértices conectados por una arista
    for (auto &arista : g->aristas)
    {
        ds.unionSet(arista.first, arista.second);
    }
    // Contar los líderes
    std::vector<bool> lideres(g->V, false);
    int count = 0;
    for (int i = 0; i < g->V; i++)
    {
        int rep = ds.findSet(i);
        if (!lideres[rep])
        {
            lideres[rep] = true;
            count++;
        }
    }
    return count;
}