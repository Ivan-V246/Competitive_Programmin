# Estruturas da STL

Referência rápida de operações e complexidades. `type`, `Name`, `N`, `n`, `m` e `x` são marcadores: troque pelos seus.

## Sumário

- [Vector](#vector)
- [Bitset](#bitset)

---

## Vector

### Declaração

```cpp
vector<type> Name;                                 // Vazio, O(1)
vector<type> Name(n, x);                           // Tamanho n, valor inicial x, O(n)
vector<vector<type>> Name(n, vector<type>(m, x));  // 2D: n linhas, m colunas, valor x, O(n*m)
```

### Acesso

```cpp
Name[index]      // Elemento na posição index (leitura/escrita), O(1)
Name.front()     // Primeiro elemento, O(1)
Name.back()      // Último elemento, O(1)
```

### Tamanho

```cpp
Name.size()      // Número de elementos, O(1)
Name.empty()     // true se vazio, O(1)
```

### Modificação

```cpp
Name.emplace_back(x)   // Insere x no final, O(1) amortizado
Name.pop_back()        // Remove o último elemento, O(1)
Name.resize(n)         // Redimensiona para n elementos, O(n)
Name.clear()           // Remove todos os elementos, O(n)
```

### Iteradores

```cpp
Name.begin()     // Iterador para o primeiro elemento
Name.end()       // Iterador para depois do último elemento
```

---

## Bitset

### Declaração

```cpp
bitset<N> Name;       // N bits, todos 0
bitset<N> Name(x);    // Inicializa com inteiro ou string x, O(N)
```

**Com inteiro:** usa a representação binária do valor. Se `N` for menor que o número de bits necessários, os mais significativos são descartados.

```cpp
bitset<8> Name(42);          // 00101010
```

**Com string:** aceita apenas `'0'` e `'1'` e preenche com zeros à esquerda. O caractere mais à esquerda é o bit mais significativo.

```cpp
bitset<8> Name("101010");    // 00101010
```

> **Atenção:** `Name[0]` é o bit mais à **direita** (menos significativo).
> Em `bitset<8> Name("10000000")`, `Name[7] == 1` e `Name[0] == 0`.

### Acesso e consulta

```cpp
Name[index]      // Bit na posição index, O(1)
Name.size()      // Número de bits (sempre N), O(1)
Name.count()     // Número de bits 1, O(N/64)
Name.none()      // true se todos os bits são 0, O(N/64)
Name.any()       // true se algum bit é 1, O(N/64)
Name.all()       // true se todos os bits são 1, O(N/64)
```

### Modificação

```cpp
Name.set()           // Todos os bits para 1, O(N/64)
Name.set(index)      // Bit index para 1, O(1)
Name.reset()         // Todos os bits para 0, O(N/64)
Name.reset(index)    // Bit index para 0, O(1)
Name.flip()          // Inverte todos os bits, O(N/64)
Name.flip(index)     // Inverte o bit index, O(1)
```

### Operações bit a bit

Entre bitsets de mesmo tamanho, todas em O(N/64).

```cpp
A & B      // AND
A | B      // OR
A ^ B      // XOR
~A         // NOT
A << k     // Shift para a esquerda em k
A >> k     // Shift para a direita em k
```

### Extensões GCC

Não fazem parte do padrão C++.

```cpp
Name._Find_first()     // Posição do primeiro bit 1 (a partir do LSB), O(N/64). Retorna N se não houver
Name._Find_next(pos)   // Posição do próximo bit 1 após pos, O(N/64). Retorna N se não houver
```

Para iterar sobre todos os bits 1:

```cpp
for (int i = Name._Find_first(); i < N; i = Name._Find_next(i)) {
    // ...
}
```
