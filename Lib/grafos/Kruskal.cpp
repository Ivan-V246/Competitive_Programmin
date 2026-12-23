/*
Kruskal - Árvore Geradora Mínima (MST) - O(E log E + V), E: arestas, V: vértices
Conecta todos os vértices com o menor custo total. Grafo não direcionado.

Requer: 
    DSU
    INF
    ALL
    int = long long

Uso (vértices de 1 a n)
    arestas.push_back({u, v, c});    // Cada aresta uma única vez, no formato {Vértice, Vértice, Custo};
    int total = kruskal(n);          // Retorna o custo da MST; INF se o grafo for desconexo;

Observações
    - Aceita pesos negativos
    - A função reordena o vetor arestas
    - Vários casos de teste: arestas.clear() antes de cada um
*/

struct Aresta{ int u, v, c; };
bool compAresta(const Aresta &a, const Aresta &b){ return a.c < b.c; }

vector<Aresta> arestas;              // Lista de arestas

int kruskal(int n){
    sort(ALL(arestas), compAresta);    // Ordena pelo custo
    DSU dsu(n);
    int resp = 0;                    // Custo total da MST
    int usadas = 0;                  // Arestas na MST

    for(auto [u, v, c] : arestas)
        if(dsu.join(u, v)){          // false: a aresta fecharia um ciclo
            resp += c;
            usadas++;
        }

    return usadas == n-1 ? resp : INF;
}
