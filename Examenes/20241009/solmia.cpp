#include <iostream>

// Ejercicio 1 de MaxHeap a MinHeap

class MinHeap{

    public:
    MinHeap(int capacity): size(0), capacity(capacity){
        heap = new int[capacity + 1];
    }

    ~MinHeap(){
        delete[] heap;
    }

    //Insertar elemento en el heap
    void insert(int value){
        if(size == capacity){
            return;
        }
        size++;
        heap[size] = value;
        swim(size);
    }

    // Obtener el array interno
    int* getHeap(){
        return heap;
    }

    private:
    int* heap;
    int size;
    int capacity;

    //Mantener la propiedad de Min-Heap
    void swim(int index){
        while(index > 1 && heap[index/2] > heap[index]){
            swap(index, index/2);
            index = index/2;
        }
    }

    //Intercambiar dos elementos en el heap
    void swap(int i, int j){
        int temp = heap[i];
        heap[i] = heap[j];
        heap[j] = temp;
    }

};

int* demaxamin(int* maxheap, int N){
    MinHeap* heap = new MinHeap(N);
    for(int i = 0; i < N; i++){
        heap->insert(maxheap[i]);
    }

    // Copiar el heap interno a un nuevo array (base 0)
    int* result = new int[N];
    int* heapArray = heap->getHeap();
    // MinHeap usa base 1, entonces copiamos desde heap[1] a heap[N]
    for(int i = 0; i < N; i++){
        result[i] = heapArray[i + 1];
    }
    heap->~MinHeap();
    return result;
}

// Ejercicio 2

// Función auxiliar DFS para marcar todos los nodos visitados en una componente
void DFS_rec(Grafo *g, int from, bool *visited){
    visited[from] = true;
    Edge edge;
    Iterator<Edge> *it = g->adjacents(from);
    while(it->hasNext()){
        edge = it->next();
        int w = edge.to;
        if(!visited[w]){
            DFS_rec(g, w, visited);
        }
    }
    delete it;
}

// Función principal que cuenta las componentes conexas
int contarComponentesConexas(Grafo *g){
    // Creo el array con booleanos de tamaño cantidad de vertices
    bool *visited = new bool[g->V]();
    // Hago que todos los elementos del array sean false
    for(int i = 0; i < g->V; i++){
        visited[i] = false;
    }

    // Inicio la respuesta
    int componentesConexas = 0;

    // Por cada nodo no visitado, encontramos una nueva componente
    for(int i = 0; i < g->V; i++){
        if(!visited[i]){
            DFS_rec(g, i, visited);  // Marca todos los nodos de esta componente
            componentesConexas++;     // Incrementamos el contador de componentes
        }
    }

    delete[] visited;
    return componentesConexas;
}