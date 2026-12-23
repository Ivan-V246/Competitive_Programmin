/*
SegTree (Segment Tree) recursiva - construção em O(N), query e update em O(log N)
Consulta em intervalo com atualização. Configurada para soma.

Requer: nada

Uso (1-indexado: posições de 1 a n, intervalo fechado [l, r])
    SegTree<int> seg(n);             // Tudo começa com NEUTRO
    SegTree<int> seg(lista);         // vector de tamanho n+1 (lista[0] é ignorado)

    seg.update(pos, v);              // TROCA o valor da posição pos por v
    seg.query(l, r);                 // Resultado de [l, r]

Para trocar a operação, altere join e NEUTRO
    produto: lv * rv, T(1)
    mínimo: min(lv, rv), T(INF)      // Requer INF
    máximo: max(lv, rv), T(-INF)     // Requer INF

Observações
    - Para o update somar em vez de trocar, use seg[no] += v na folha
    - n deve ser pelo menos 1
*/

template<typename T> struct SegTree {
    vector<T> seg;
    int N;
    T NEUTRO = T(0);

    SegTree(int n) : N(n) { seg.assign(4*N, NEUTRO); }
    SegTree(const vector<T> &lista) : N(lista.size()-1) {
        seg.assign(4*N, NEUTRO);
        build(1, 1, N, lista);
    }

    T join(T lv, T rv){ return lv + rv; }

    // no: nó atual, que cobre [l, r] | [a, b]: intervalo consultado
    T query(int no, int l, int r, int a, int b){
        if(b < l || r < a) return NEUTRO;
        if(a <= l && r <= b) return seg[no];
        int m=(l+r)/2, e=no*2, d=e+1;

        return join(query(e, l, m, a, b), query(d, m+1, r, a, b));
    }

    void update(int no, int l, int r, int pos, T v){
        if(pos < l || r < pos) return;
        if(l == r){ seg[no] = v; return; }
        int m=(l+r)/2, e=no*2, d=e+1;

        update(e, l,   m, pos, v);
        update(d, m+1, r, pos, v);

        seg[no] = join(seg[e], seg[d]);
    }

    void build(int no, int l, int r, const vector<T> &lista){
        if(l == r){ seg[no] = lista[l]; return; }
        int m=(l+r)/2, e=no*2, d=e+1;
        build(e, l,   m, lista);
        build(d, m+1, r, lista);
        seg[no] = join(seg[e], seg[d]);
    }

    T query(int l, int r){ return query(1, 1, N, l, r); }
    void update(int pos, T v){ update(1, 1, N, pos, v); }
};
