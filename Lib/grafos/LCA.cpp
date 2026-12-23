/*
LCA (Lowest Common Ancestor) com Binary Lifting - construção em O(N log N), consulta em O(log N)
Menor ancestral comum de dois vértices em uma árvore enraizada.

Requer: 
    MAXN
    MAXLG
    int = long long

Uso (vértices 1-indexados)

    dfs(raiz, raiz);                 // Calcula o pai e o nível de cada vértice
    buildBL(n);                      // 1-indexado por padrão
    int a = lca(u, v);               // Retorna o LCA de u e v

Distância em arestas entre u e v
    lvl[u] + lvl[v] - 2 * lvl[lca(u, v)];

Observações
    - Chame dfs e buildBL uma única vez, antes das consultas
    - Vários casos de teste: limpe arvore[i] antes de montar a próxima
*/

vector<int> arvore[MAXN];            // Guarda o grafo utilizado
int32_t bl[MAXLG][MAXN];             // bl[i][u]: ancestral 2^i níveis acima de u
int lvl[MAXN];                       // Nível (profundidade) de u

void dfs(int u, int p, int l = 0){
    lvl[u] = l;
    bl[0][u] = p;

    for(auto v : arvore[u])
        if(v != p) dfs(v, u, l+1);
}

void buildBL(int N){
    for(int i = 1; i < MAXLG; i++)
        for(int u = 1; u <= N; u++)
            bl[i][u] = bl[i-1][bl[i-1][u]];
}

int lca(int u, int v){
    if(lvl[u] < lvl[v]) swap(u, v);

    // Sobe u até o nível de v
    for(int i = MAXLG-1; i >= 0; i--)
        if(lvl[u] - (1<<i) >= lvl[v])
            u = bl[i][u];

    if(u == v) return u;

    // Sobe os dois até logo abaixo do LCA
    for(int i = MAXLG-1; i >= 0; i--)
        if(bl[i][u] != bl[i][v])
            u = bl[i][u],
            v = bl[i][v];

    return bl[0][u];
}
