/* 
Dijkstra - O((V + E) log V)
Menor caminho a partir de s. Pesos devem ser >= 0.

Requer:
    MAXN
    INF
    pii
    ALL
    int = long long

Uso
    grafo[u].push_back({v, c});   // nao direcionado: inserir tambem em grafo[v]

    vector<int> pai;
    vector<int> dist = dijkstra(s, n, pai);

Caminho até t:
    for (int v : caminho(s, t, pai)) cout << v << " ";
    cout << endl;

Limpeza em caso de casos em sequência
    for (int i = 0; i <= n; i++) grafo[i].clear();
*/

vector<pii> grafo[MAXN]; //No formato {Vértice, Custo} 

// s: Origem | N: Número de vértices, 1-indexado por padrão | pai: Preenchido pela função
vector<int> dijkstra(int s, int N, vector<int> &pai) {
    vector<int> dist(N+1, INF);
    pai.assign(N+1, -1);
    priority_queue<pii, vector<pii>, greater<pii>> pq; //No formato {Distância, Vértice}
    dist[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;

        for (auto [v, c] : grafo[u])
            if (d + c < dist[v]) {
                dist[v] = d + c;
                pai[v] = u;
                pq.push({dist[v], v});
            }
    }
    return dist;   
    // Retorna o vetor de menores distâncias partindo de s;
    // dist[v] = Menor distância de s até v; Se dist[v] == INF, v é inalcançavel;
}

// Caminho de s (origem) até t (vértice qualquer); vazio se t for inalcançavel;
vector<int> caminho(int s, int t, const vector<int> &pai) {
    if (t != s && pai[t] == -1) return {};
    vector<int> path;
    for (int v = t; v != -1; v = pai[v])
        path.push_back(v);
    reverse(ALL(path));
    return path;
}
