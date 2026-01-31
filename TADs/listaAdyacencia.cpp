#include <iostream>
#include <vector>
#include <list>
#include <limits>

using namespace std;

// Estructura para representar una arista con su peso
struct Arista {
    int destino;
    int peso;

    Arista(int d, int p) : destino(d), peso(p) {}
};

// Clase Grafo con lista de adyacencia
class Grafo {
private:
    int V; // número de vértices
    int E; // número de aristas
    vector<list<Arista>> adj; // lista de adyacencia

public:
    // Constructor
    Grafo(int vertices, int aristas) : V(vertices), E(aristas) {
        adj.resize(V);
    }

    // Agregar arista dirigida con peso
    void agregarArista(int u, int v, int peso) {
        adj[u].push_back(Arista(v, peso));
    }

    // Obtener número de vértices
    int getV() const {
        return V;
    }

    // Obtener número de aristas
    int getE() const {
        return E;
    }

    // Obtener la lista de adyacencia de un vértice
    const list<Arista>& getAdyacentes(int v) const {
        return adj[v];
    }

    // Imprimir el grafo
    void imprimir() const {
        cout << "Grafo con " << V << " vértices y " << E << " aristas:" << endl;
        for (int i = 0; i < V; i++) {
            cout << "Vértice " << i << ": ";
            for (const Arista& a : adj[i]) {
                cout << "(" << a.destino << ", peso=" << a.peso << ") ";
            }
            cout << endl;
        }
    }

    // Leer grafo desde entrada estándar en el formato especificado
    static Grafo leerGrafo() {
        int V, E;
        cin >> V >> E;

        Grafo g(V, E);

        for (int i = 0; i < E; i++) {
            int u, v, w;
            cin >> u >> v >> w;
            g.agregarArista(u, v, w);
        }

        return g;
    }
};

// Ejemplo de uso
int main() {
    // Leer el grafo
    Grafo g = Grafo::leerGrafo();

    // Imprimir el grafo
    g.imprimir();

    // Aquí puedes agregar tus algoritmos de grafos
    // Por ejemplo: DFS, BFS, Dijkstra, etc.

    return 0;
}
