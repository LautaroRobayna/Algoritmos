/*
Ejercicio 9.8
Suppose all the edge weights in a graph are integers between 1 and |E|. How fast
can Dijkstra’s algorithm be implemented?
*/

// Usando un bucket en vez de un heap ya que se el máximo peso.
// Cada posición es un bucket que guarda los vertices con esa distancia entonces
// la operacion de extraer el minimo se vuelve O(1) en vez de O(log V)