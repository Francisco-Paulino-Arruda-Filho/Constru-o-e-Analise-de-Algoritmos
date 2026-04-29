# QUESTÃO 01

Dado uma constante positiva $c$, então $g(n)$ tem a forma
$1 + c + c^2 + \ldots + c^n$ — **fórmula do somatório de PG:**

$$S_n = \frac{a_1(r^n - 1)}{r - 1}$$

---

## a) $\Theta(1)$, se $c < 1$

Pela def. de $\Theta$, temos constantes positivas $c_1$ e $c_2$ tais que:

$$c_1 \cdot 1 \leq 1 + c + c^2 + \ldots + c^n \leq c_2 \cdot 1$$

Aplicando a fórmula da PG:

$$c_1 \leq \frac{1 \cdot (c^{n+1} - 1)}{c - 1} \leq c_2$$

Quando $n \to \infty$ e $c < 1$, temos $c^{n+1} \to 0$, logo:

$$c_1 \leq \frac{c^{n+1} - 1}{c - 1} \leq c_2$$

$$c_1 \leq \frac{-1}{c - 1} = \frac{1}{1 - c} \leq c_2$$

$$\boxed{c_1 \leq \frac{1}{1-c} \leq c_2}$$

$$c_1 = 1$$
$$c_2 = \frac{1}{1-c}$$

---

## b) $\Theta(n)$, se $c = 1$

Pela def. de $\Theta$, temos constantes $c_1$ e $c_2$ tais que:

$$c_1 \cdot n \leq 1 + c + c^2 + \ldots + c^n \leq c_2 \cdot n$$

Como $c = 1$, a soma se torna $n + 1$, logo:

$$c_1 \cdot n \leq n + 1 \leq c_2 \cdot n$$

$$\boxed{c_1 \cdot n \leq \frac{n+1}{1} \leq c_2 \cdot n}$$

$$\boxed{c_1 \cdot n \leq n+1 \leq c_2 \cdot n}$$

$$c_1=1$$

$$c_2=2$$

---

## c) $\Theta(c^n)$, se $c > 1$

Pela def. de $\Theta$, temos constantes positivas $c_1$ e $c_2$ tais que:

$$c_1 \cdot c^n \leq 1 + c + c^2 + \ldots + c^n \leq c_2 \cdot c^n$$

Aplicando a fórmula da PG (com $c \to \infty$):

$$c_1 c^n \leq \frac{1 \cdot (c^{n+1} - 1)}{c - 1} \leq c_2 \cdot c^n$$

$$c_1 c^n \leq \frac{c^{n+1}}{c - 1} \leq c_2 \cdot c^n$$

Dividindo por $c^n$:

$$c^n c_1 \leq \frac{c^{n+1}}{c} \leq c_2 \cdot c^n$$

$$c^n c_1 \leq c^{n} \leq c_2 \cdot c^n$$

$$c_1=\frac{1}{2}$$

$$c_2=2$$

# QUESTÃO 02

## a) Provar que $F_n \geq 2^{0{,}5n}$, para $n \geq 6$

---

### • PASSO BASE: $n = 6$

Sequência de Fibonacci:

| $n$ | $F_n$ |
|-----|-------|
| 0   | 0     |
| 1   | 1     |
| 2   | 1     |
| 3   | 2     |
| 4   | 3     |
| 5   | 5     |
| 6   | 8     |

Verificação:

$$F_6 \geq 2^{0{,}5 \cdot 6}$$

$$8 \geq 2^3 \quad \checkmark$$

---

### • PASSO INDUTIVO

**Suponha que a propriedade vale para $n$ e $n-1$:**

$$F_n \geq 2^{0{,}5n} \qquad F_{n-1} \geq 2^{0{,}5(n-1)}$$

Como $F_{n+1} = F_{n-1} + F_n$, temos:

$$F_{n+1} \geq 2^{0{,}5(n-1)} + 2^{0{,}5n}$$

$$F_{n+1} \geq 2^{0{,}5n} + \left(\frac{2^{0{,}5n}}{2^{0{,}5}}\right)$$

$$F_{n+1} \geq 2^{0{,}5n}\left(1 + \frac{1}{2^{0{,}5}}\right)$$

$$F_{n+1} \geq 2^{0{,}5n} \cdot 1{,}70\ldots$$

Como $1{,}70 \geq \sqrt{2} \approx 1{,}41$:

$$F_{n+1} \geq 2^{0{,}5n} \cdot \sqrt{2} = 2^{0{,}5n + 0{,}5} = 2^{0{,}5(n+1)} \quad \checkmark$$

---

## Continuação — Encontrando a constante $c$

Seja $\varphi$ a razão áurea (raízes áureas).

$$\varphi = \frac{1 + \sqrt{5}}{2}$$

### Tentativa: $F_n \approx c \cdot \varphi^n$

Pela definição de $\Theta$, temos com uma constante positiva $k$ tal que:

$$F_n \geq k \cdot 2^{cn}$$

**Caso base $n = 0$:** $F_0 = 0 \geq k \cdot 2^0 = k$
→ implica $k \leq 0$, contradição.

**Caso base $n = 1$:** $F_1 = 1 \geq k \cdot 2^{c \cdot 1}$

$$1 \geq k \cdot 2^c$$

---

## Determinando $c$

$$F_n \approx \varphi^n \implies \varphi^n \geq k \cdot 2^{cn}$$

Aplicando $\log_2$:

$$\log_2 \varphi^n \geq \log_2(k \cdot 2^{cn})$$

$$n \log_2 \varphi \geq \log_2 k + cn$$

Dividindo por $n$:

$$\log_2 \varphi \geq c$$

Como $\varphi \approx 1{,}618$:

$$c = \log_2 \varphi \approx 0{,}7$$

Portanto:

$$\boxed{c \approx 0{,}7}$$

### Verificação

$$x + 1 \leq x^2$$
$$x^2 - x - 1 \geq 0$$
$$x' = 1{,}618 = \varphi$$
$$\log_2 \varphi \approx 0{,}7 \quad \checkmark$$

# QUESTÃO 03 - MergeSort

```pseudo

Merge(A, i, k, j)
    n1 <- k - i + 1
    n2 <- j - k

    crie vetores L[1 ... n1] e R[1 ... n2]

    para p <- 1 até n1 faça
        L[p] <- A[i + p - 1]

    para q <- 1 até n2 faça
        R[q] <- A[k + q]

    p <- 1
    q <- 1
    r <- i

    enquanto p <= n1 e q <= n2 faça
        se L[p] <= R[q] então
            A[r] <- L[p]
            p <- p + 1
        senão
            A[r] <- R[q]
            q <- q + 1
        r <- r + 1

    enquanto p <= n1 faça
        A[r] <- L[p]
        p <- p + 1
        r <- r + 1

    enquanto q <= n2 faça
        A[r] <- R[q]
        q <- q + 1
        r <- r + 1

MergeSort(A, i, j)
    se i >= j então
        retorne

    k <- piso((i + j) / 2)

    MergeSort(A, i, k)
    MergeSort(A, k + 1, j)
    Merge(A, i, k, j)
```

# Questão 04 — Fibonacci Matricial

```pseudo
Algoritmo FibonacciMatriz(n):

    M <- [[0, 1],
         [1, 1]]

    R <- PotenciaMatriz(M, n)

    F0 <- 0
    F1 <- 1

    Fn <- R[0][0]*F0 + R[0][1]*F1

    Retorne Fn


Algoritmo PotenciaMatriz(M, n):

    Se n == 0:
        Retorne [[1, 0],
                 [0, 1]] 

    Se n == 1:
        Retorne M

    Se n é par:
        X <- PotenciaMatriz(M, n/2)
        Retorne MultiplicaMatriz(X, X)

    Senão:
        X <- PotenciaMatriz(M, n-1)
        Retorne MultiplicaMatriz(M, X)


Algoritmo MultiplicaMatriz(A, B):

    C <- matriz 2x2

    C[0][0] <- A[0][0]*B[0][0] + A[0][1]*B[1][0]
    C[0][1] <- A[0][0]*B[0][1] + A[0][1]*B[1][1]
    C[1][0] <- A[1][0]*B[0][0] + A[1][1]*B[1][0]
    C[1][1] <- A[1][0]*B[0][1] + A[1][1]*B[1][1]

    Retorne C
```

# Questão 05 — Contador de Inversões

```pseudo
MERGE-COUNT(A, i, k, j)
    n1 <- k - i + 1
    n2 <- j - k

    crie vetores L[1 ... n1] e R[1 ... n2]

    para p <- 1 até n1 faça
        L[p] <- A[i + p - 1]

    para q <- 1 até n2 faça
        R[q] <- A[k + q]

    p <- 1
    q <- 1
    r <- i
    inv <- 0

    enquanto p <= n1 e q <= n2 faça
        se L[p] <= R[q] então
            A[r] <- L[p]
            p <- p + 1
        senão
            A[r] <- R[q]
            inv <- inv + (n1 - p + 1)
            q <- q + 1
        r <- r + 1

    enquanto p <= n1 faça
        A[r] <- L[p]
        p <- p + 1
        r <- r + 1

    enquanto q <= n2 faça
        A[r] <- R[q]
+        q <- q + 1
        r <- r + 1

    retorne inv

MERGE-SORT-COUNT(A, left, right):
    se left >= right:
        retorne 0

    mid <- (left + right) // 2

    inv <- 0
    inv <- inv + MERGE-SORT-COUNT(A, left, mid)
    inv <- inv + MERGE-SORT-COUNT(A, mid+1, right)
    inv <- inv + MERGE-COUNT(A, left, mid, right)

    retorne inv
```

# Questão 06 — Elemento Majoritário

```pseudo
EncontrarCandidato(A, n)
    candidato <- NIL
    contador <- 0

    para i <- 1 até n faça
        se contador = 0 então
            candidato <- A[i]
            contador <- 1
        senão se A[i] = candidato então
            contador <- contador + 1
        senão
            contador <- contador - 1
        fim-se

    retorne candidato

VerificarMajoritario(A, n, candidato)
    contador <- 0

    para i <- 1 até n faça
        se A[i] = candidato então
            contador <- contador + 1
        fim-se

    se contador > n/2 então
        retorne candidato
    senão
        retorne "não existe"

ElementoMajoritario(A, n)
    candidato <- EncontrarCandidato(A, n)
    retorne VerificarMajoritario(A, n, candidato)
```