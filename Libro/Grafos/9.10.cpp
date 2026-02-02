/*
Ejericio 9.10
a. Explain how to modify Dijkstra’s algorithm to produce a count of the number of
different minimum paths from v to w.
b. Explain how to modify Dijkstra’s algorithm so that if there is more than one
minimum path from v to w, a path with the fewest number of edges is chosen.
*/

/*
a.
Agregar un array count[] donde count[v] guarda la cantidad de caminos mínimos hacia v.
Inicializar count[source] = 1 y el resto en 0.
En el loop de Dijkstra, cuando procesamos una arista hacia destino:
- Si distancias[u] + peso < distancias[destino]: encontramos un camino más corto,
  así que count[destino] = count[u] (resetear, los caminos anteriores ya no son mínimos)
- Si distancias[u] + peso == distancias[destino]: encontramos otro camino con la misma
  distancia, así que count[destino] += count[u]

b.
Agregar un array edges[] donde edges[v] guarda la cantidad de aristas del camino mínimo
actual hacia v. Inicializar edges[source] = 0 y el resto en infinito.
En el loop de Dijkstra, cuando procesamos una arista hacia destino:
- Si distancias[u] + peso < distancias[destino]: camino más corto,
  así que edges[destino] = edges[u] + 1
- Si distancias[u] + peso == distancias[destino] && edges[u] + 1 < edges[destino]:
  misma distancia pero menos aristas, así que edges[destino] = edges[u] + 1

*/