/*
DSU (Disjoint Set Union / Union-Find) - find e join em O(α(n)) amortizado, construção em O(n)

Requer: nada

Uso (1-indexado)
    DSU dsu(n);                      // Cada elemento começa no seu próprio conjunto, com tamanho 1 para todos

    dsu.find(u)                      // Retorna o representante do conjunto de u;
    dsu.size(u)                      // Retorna o tamanho do conjunto de u;
    dsu.join(u, v)                   // Para unir os conjuntos de u e v; Retorna false se já estavam unidos;
    dsu.same(u, v)                   // Retorna true se u e v estão no mesmo conjunto;

Contar componentes
    int comp = n;
    if (dsu.join(u, v)) comp--;      // Para cada aresta; Só desconta se ocorreu uma união;

Observações
    - Em grafo não direcionado, join retornar false indica que a aresta fecha um ciclo
    - Vários casos de teste: crie um DSU novo em cada um
*/

struct DSU {
    vector<int> pai, sz;

    DSU(int n) : pai(n+1), sz(n+1, 1) {
        for(int i = 0; i <= n; i++) pai[i] = i;
    }

    // Representante do conjunto de u (com compressão de caminho)
    int find(int u){ return pai[u] == u ? u : pai[u] = find(pai[u]); }

    // Tamanho do conjunto de u
    int size(int u){ return sz[find(u)]; }

    // Mesmo conjunto
    bool same(int u, int v) { return find(u) == find(v); }
    
    // Une os conjuntos de u e v (Com Small to Large)
    bool join(int u, int v){
        u = find(u), v = find(v);

        if(u == v) return false;
        if(sz[v] > sz[u]) swap(u, v);

        pai[v] = u;
        sz[u] += sz[v];
        return true;
    }
};
