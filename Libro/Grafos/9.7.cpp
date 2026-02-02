/*
Ejercicio 9.7
a. Give an example where Dijkstra’s algorithm gives the wrong answer in the
presence of a negative edge but no negative-cost cycle.
b. Show that the weighted shortest-path algorithm suggested in Section 9.3.3
works if there are negative-weight edges, but no negative-cost cycles, and that
the running time of this algorithm is O(|E|·|V|).
*/

/*
a.

3
A ----→ B
|       ↑
| 5     | -6
↓       |
C ----→ D
    2

Este grafo nos da mal ya que Dijkstra primero agrega B,3 al heap y cuando lo extrae pasa a ser visitado.
Entonces despues cuando llega el momento de hacer B,1 no puede porque B ya fue visitado.


b.

Este algoritmo funciona ya que se olvida de la idea de los nodos visitados
y recorre todas las aristas guardando las distancias, si encuentra una distancia menor
a una arista entonces la actualiza sin importar si es negativo el peso. 
Sin ciclos negativos las distancias dejan de cambiar después de a lo sumo |V|-1 iteraciones,
porque el camino más largo posible sin repetir vértices tiene |V|-1 aristas. Así que el algoritmo
converge y la queue queda vacía.
No funciona con ciclos negativos ya que la distancia siempre puede bajar más dando una vuelta
al ciclo, así que nunca converge y se quedaría en bucle indefinidamente.
Es orden O(|E|·|V|) ya que cada vértice puede salir de la queue a lo sumo |V| veces y cada vez se recorren sus aristas.
*/