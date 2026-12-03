MÓDULO 1
> Tipo	Formato
int	%d
float	%f
double	%lf
char	%c
string	%s
hexadecimal %x

> scanf
Sempre usar & para ler variáveis simples.

> constantes (const/define) não podem ser alterados

MÓDULO 2
> Operadores relacionais
>	maior
<	menor
>=	maior ou igual
<=	menor ou igual
==	igual
!=	diferente

> Operadores lógicos
&& e
|| ou
! não

> IF ANINHADO
if (a > b)
{
    if (a > c)
        maior = a;
}
Muito comum em exercícios de ordenar números ou descobrir maior/menor.

> SWITCH
switch(op)
{
    case '+':
        resultado = a + b;
        break;

    case '-':
        resultado = a - b;
        break;

    default:
        printf("Erro");
}
Ideal para menu e seleção de opções: usar break e pode ter default

> do-while
do
{
    scanf("%d", &x);
}
while(x < 0);
Executa pelo menos uma vez, se for só while, repete enquanto a condição é verdadeira

> ENUM
  enum Cor
{
    VERMELHO,
    VERDE,
    AMARELO
};
enum Cor semaforo = VERDE;
Cria conjuntos de valores fixos.

> TYPEDEF
Cria apelidos para tipos.

MÓDULO 3 (& pega o endereço, onde está e * é o conteúdo do endereço, o valor)
  > Ponteiros
  Endereço da variável (&x)
  Declaração ponteiro (p aponta pra x)
    int x = 10;
    int *p = &x;
  Operador * (valor armazenado no endereço apontado.)
    printf("%d", *p);
  > -> ACESSA CAMPO DE STRUCT, VAI PRO PRÓXIMO

> Percorre vetor (int v[5] = {10,20,30,40,50}; Começa pelo 0)
for(int i=0; i<5; i++)
{
    printf("%d\n", v[i]);
}

> Matrizes (int M[3][4];) 3 Linhas, 4 colunas
  Percorrer matriz
for(int i=0;i<3;i++)
{
    for(int j=0;j<4;j++)
    {
        printf("%d ", M[i][j]);
    }
}

MÓDULO 5

> String (Não usa &)
  termina em \0
  T e r r a \0
  scanf para no espaço, é melhor usar fgets ue permite ler espaços
strlen retorna tamanho da string, \0 não conta
strcpy copia string
strcmp compara strings (0 se for igual)

MÓDULO 7 (arquivos)
  escrever em aruivo: fprintf(arquivo, "%d"m idade);

MÓDULO 8 (recursao: cahma ela mesma)
> fatorial (precisa de condição de parada, se nao é infinita)
  int fatorial(int n)
{
    if(n == 0)
        return 1;

    return n * fatorial(n - 1);
}
ex de somatoria recursiva
int soma(int n)
{
    if(n == 0)
        return 0;

    return n + soma(n - 1);
}
soma 4 = 4+3+2+1+0=10

> fibonacci 0 1 1 2 3 5 8 13...
  F(n)=F(n-1)+F(n-2)

MÓDULO 9

> malloc
  int *v;

v = (int*) malloc(10 * sizeof(int));
  Reserva memória. (no ex reserva espaço pra 10 inteiros)

> calloc
int *v;

v = (int*) calloc(10, sizeof(int));
  inicializa tudo com 0, tambem reserva memoria

> realloc
aumenta ou diminui memoria

> free
    libera memoria (toda memoria criada com os anteriores tem ue ser liberada com free)

> nó (tem dados e ponteiro pro proximo nó)
struct Planeta
{
    char nome[16];
    double raio;

    struct Planeta *proximo;
};

MÓDULO 10 (arvores)
  1
2   3
4
  preorder: raiz, esquerda, direita (1, 2, 4, 3)
  inorder: esquerda, raiz, direita (4, 2, 1, 3)
  postorder: esquerda, direita, raiz (4, 2, 3, 1)

  Lembre que: soma += 1 é igual a soma = soma + 1
  ---------------------------------------------
  EXERCICIOS MÓDULOS 1, 2, 3
  
1 B) 10

2 A) A

  1, 2, 3, 4
3  C) 10

4 B) 25

5 C) 2

  2, 4, 6, 8
**** 6. A) 20!! 

**** 7. É B) Carlos
p[1].idade (18) < p[0].idade (30)
  menor = i (1)
  aí continua
2 (22) < 1 (18)
  não!! o for para quando a condição é falsa

8. B) 8

9. D) 6

10. C)

  ---------------------------------------------
  EXERCICIOS MÓDULOS 4 e 5

  1. C) 14
  2. B) 7
  3. ****B) 20, não tem ponteiro, muda o endereço
  4. ****C) 25, tem ponteiro, muda o valor
  5. B) 12
  6. B) 6
  7. C) i
  8. C) BomDia
  9. B) 0
  10. B) PUCPR
  11. B) 234 ? 0 = 0+1 = 1 2 // 1 = 2 + 1 = 3 B?
  12. C) `abc? 0-1 = -1? 1-1 = 0 a // 2-1 = 1, b // 3-1 = 2 c
  13. D) 50
  14. C) 40
  15. D) Puritiba

  * LEMBRAR DO ASCII para as questões B E C
    A = 65
    a = 97
  ---------------------------------------------
  EXERCICIOS MÓDULOS 7, 8 e 9

    1. B) rb
    2. C) 3 (terceiro parâmetro é o que grava)
    3. C) fread
    4. C) 8 (sizeof é dado como 8)
    5. ****C) 4 + 3 + 2 + 1 + 0 = 10
    6. ****D) 4 * 3 * 2 * 1 = 24
    7. C) 2
    8. C) 6 (A f(0) conta como chamda)
    9. B) 10 inteiros
    10. D) free
    11. **** B) 0 calloc começa com 0
    12. C) endereço do próximo nó
    13. ****A) ABC
    14. ****C) ->
    15. C)

LEMBRAR QUE F É FIBONNACI
 ---------------------------------------------
  EXERCICIOS MÓDULO 10
  1. B) 8
  2. C) 3
  3. ****D) 3 (esq < raiz, direita >=raiz)
  4. ****C) esquerda de 15
  5. B) 4, 2, 1, 3, 7, 5
  6. B) 1, 2, 3, 4, 5, 7
  7. A) 1, 3, 2, 4, 5, 7, 4
  8. B) 10, 18, 13
  9. D) NULL
  10. B) inorder
  11. A) preorder
  12. C) postorder
  13. A)
  14. ****C) lentamente (Altura é os níveis, nós é os elementos)
  15. D) 7, 9, 10, 13, 15, 20
   ---------------------------------------------
  EXERCICIOS PROVA RA1
  1. E) 11
  2. sqrt faz raiz quadrada, pow calcula elevado (a^b) = C) 4
  3. ****char e bool = 1 byte, float, int = 4 bytes, double = 8 bytes Então: y = 0x828 x = 0x82c
  4. 10 - 3 = D) 7
  5. ****D) y
  6. encrypt (pelo next +1 e next +1) adiciona +2 no número C) 571 
  7. C) Ana
  8. ****
   ---------------------------------------------
  EXERCICIOS PROVA RA2
