# QUESTÃO 01

---

## a)

Se os comprimentos dos códigos são proporcionais ao logaritmo das probabilidades, então:

$$
p_i = \frac{1}{2^{\ell_i}}
$$

Logo:

$$
2^{\ell_i} = \frac{1}{p_i}
$$

Aplicando logaritmo na base 2:

$$
\ell_i = \log_2 \left(\frac{1}{p_i}\right)
$$

O custo médio (comprimento médio do código) é dado por:

$$
\sum_{i=1}^{n} p_i \cdot \ell_i
$$

Substituindo $ \ell_i $:

$$
\sum_{i=1}^{n} p_i \cdot \log_2 \left(\frac{1}{p_i}\right)
$$

Que é exatamente a **entropia**:

$$
H = \sum_{i=1}^{n} p_i \log_2 \left(\frac{1}{p_i}\right)
$$

---

## b)

### Maximizando a Entropia

O problema pede para qual distribuição com $n$ resultados a entropia

$$H = \sum_{i=1}^{n} p_i \log_2 \frac{1}{p_i}$$

é **máxima**.

---

Usando Multiplicadores de Lagrange

Queremos maximizar $H(p_1, \ldots, p_n)$ sujeito à restrição:

$$\sum_{i=1}^{n} p_i = 1$$

Monte o Lagrangiano:

$$\mathcal{L} = -\sum_{i=1}^{n} p_i \log_2 p_i - \lambda\left(\sum_{i=1}^{n} p_i - 1\right)$$

Derivando em relação a $p_j$ e igualando a zero:

$$\frac{\partial \mathcal{L}}{\partial p_j} = -\log_2 p_j - \frac{1}{\ln 2} - \lambda = 0$$

Isso dá:

$$\log_2 p_j = -\frac{1}{\ln 2} - \lambda = \text{constante}$$

Portanto, **todos os $p_j$ são iguais** entre si.

---

Conclusão

Como $\sum p_i = 1$ e todos são iguais:

$$\boxed{p_i = \frac{1}{n} \quad \text{para todo } i}$$

A entropia máxima é:

$$H_{\max} = \sum_{i=1}^{n} \frac{1}{n} \log_2 n = \log_2 n$$

---

### Mínimo de entropia

A entropia é mínima quando um evento tem probabilidade 1 e os outros 0:

$$
p_j = 1 \quad \text{e} \quad p_i = 0 \; (i \neq j)
$$

Então:

$$
H = \sum_{i=1}^{n} p_i \log_2 \left(\frac{1}{p_i}\right)
$$

Mas:

- $\log_2(1) = 0$
- termos com $p_i = 0$ não contribuem

Logo:

$$
H = 1 \cdot 0 = 0
$$

# QUESTÃO 02

```pseudo
MakeSet(x):
    pai[x] <- x
    rank[x] <- 0

Find(x):
    se pai[x] != x então
        pai[x] <- Find(pai[x])   
    retorne pai[x]

Union(x, y):
    rx <- Find(x)
    ry <- Find(y)

    se rx == ry então retorne

    se rank[rx] < rank[ry] então
        pai[rx] <- ry
    senão se rank[rx] > rank[ry] então
        pai[ry] <- rx
    senão
        pai[ry] <- rx
        rank[rx] <- rank[rx] + 1

FeedbackMinimo(V, E):

    para cada v em V faça
        MakeSet(v)

    ordenar E em ordem DECRESCENTE de peso

    T <- Vazio   

    para cada (u, v, w) em E faça
        se Find(u) != Find(v) então
            T <- T + {(u, v, w)}
            Union(u, v)

    E' <- Vazio

    para cada aresta e em E faça
        se e não pertence a T então
            E' <- E' + {e}

    retorne E'
```

# QUESTÃO 03

---

## a) 

Se algum caractere aparece com frequência maior que $ \frac{2}{5} $, então algum código terá tamanho 1.

Pela codificação de Huffman, o somatório das probabilidades é igual a 1:

$$
\sum f(i) = 1
$$

Suponha que exista um símbolo $ x $ tal que:

$$
f(x) > \frac{2}{5}
$$

Então:

$$\sum_{i \neq x} f(i) = 1 - f(x) < \frac{3}{5}$$

Seguindo a lógica do algoritmo de Huffman, que sempre junta os dois menores pesos, para que **não exista código de tamanho 1**, o símbolo $ x $ precisaria ser combinado com outro nó antes do final.

Ou seja, deveriam existir dois nós $ a $ e $ b $ tais que:

$$
f(a) + f(b) \le \frac{4}{5}
$$

Mas como:

$$
f(x) > \frac{2}{5}
\quad \Rightarrow \quad
\sum_{i \neq x} f(i) < \frac{3}{5}
$$

não há massa suficiente para formar pares que impeçam $$ x $$ de chegar sozinho à raiz.

Logo, necessariamente, existe um código de tamanho 1.Se algum caractere aparece com frequência maior que $$ \frac{2}{5} $$, então algum código terá tamanho 1.

Pela codificação de Huffman, o somatório das probabilidades é igual a 1:

$$ds
\sum f(i) = 1
$$

Suponha que exista um símbolo $$ x $$ tal que:

$$
f(x) > \frac{2}{5}
$$

Então:

$$
\sum_{i \neq x} f(i) = 1 - f(x) < \frac{3}{5}
$$

Seguindo a lógica do algoritmo de Huffman, que sempre junta os dois menores pesos, para que **não exista código de tamanho 1**, o símbolo $$ x $$ precisaria ser combinado com outro nó antes do final.

Ou seja, deveriam existir dois nós $$ a $$ e $$ b $$ tais que:

$$
f(a) + f(b) \le \frac{4}{5}
$$

Mas como:

$$
f(x) > \frac{2}{5}
\quad \Rightarrow \quad
\sum_{i \neq x} f(i) < \frac{3}{5}
$$

não há massa suficiente para formar pares que impeçam $$ x $$ de chegar sozinho à raiz.

Logo, necessariamente, existe um código de tamanho 1.

---

## b)

Se algum caractere tiver frequência **menor que \( \frac{1}{3} \)**, então **não existe código de tamanho 1**.

Pela codificação de Huffman:

$$
\sum f(i) = 1
$$

Suponha que exista um símbolo \( x \) com:

$$
f(x) < \frac{1}{3}
$$

Então:

$$
\sum_{i \neq x} f(i) = 1 - f(x) > \frac{2}{3}
$$

Agora, suponha por contradição que exista um código de tamanho 1.

Isso significa que o símbolo \( x \) não foi combinado até o último nível da árvore, ou seja, ele “sobrou” até a raiz.

Mas, como o algoritmo de Huffman sempre junta os dois menores pesos, devem existir dois símbolos \( a \) e \( b \) tais que:

$$
f(a) \le \frac{1}{3}, \quad f(b) \le \frac{1}{3}
$$

Logo:

$$
f(a) + f(b) \le \frac{2}{3}
$$

Mas vimos que o restante da árvore tem peso:

$$
\sum_{i \neq x} f(i) > \frac{2}{3}
$$

Isso implica que sempre existem dois menores elementos para serem combinados antes de qualquer símbolo “subir” sozinho.

Portanto, nenhum símbolo pode chegar à raiz diretamente.

Contradição.

Logo, **não existe código de tamanho 1**.

# Questão 04 —

```pseudo
MST_com_folhas(G = (V, E), w, U):

    V' <- V \ U
    E' <- { (u, v) pertence E | u pertence V' e v pertence V' }

    T <- Kruskal(V', E', w)

    para cada u em U:
        melhor_aresta <- NIL
        menor_peso <- INFINITO

        para cada aresta (u, v) pertence E:
            se v pertence V' e w(u, v) < menor_peso:
                menor_peso <- w(u, v)
                melhor_aresta <- (u, v)

        T <- T + {melhor_aresta}

    retorne T
```

# Questão 05 — 

```pseudo
MakeSet(x):
    pai[x] <- x
    rank[x] <- 0

Find(x):
    se pai[x] != x então
        pai[x] <- Find(pai[x])   
    retorne pai[x]

Union(x, y):
    rx <- Find(x)
    ry <- Find(y)

    se rx == ry então retorne

    se rank[rx] < rank[ry] então
        pai[rx] <- ry
    senão se rank[rx] > rank[ry] então
        pai[ry] <- rx
    senão
        pai[ry] <- rx
        rank[rx] <- rank[rx] + 1

VerificaRestricoes(n, igualdades, desigualdades):

    para i <- 1 até n faça
        MakeSet(i)

    para cada (i, j) em igualdades faça
        Union(i, j)

    para cada (i, j) em desigualdades faça
        se Find(i) == Find(j) então
            retorne FALSO  

    retorne VERDADEIRO
```

# Questão 06 — 

```pseudo
OrdemOtimaClientes(t[1..n]):

    criar vetor ordem[1..n]

    para i <- 1 até n:
        ordem[i] <- i

    ordenar ordem[1..n] tal que:
        para quaisquer i, j:
            se t[ordem[i]] <= t[ordem[j]] então i vem antes de j

    retornar ordem
```