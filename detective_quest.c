#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Estrutura que representa uma sala da mansão
 * Cada sala possui um nome e ponteiros para duas salas adjacentes (esquerda e direita)
 */
typedef struct Sala {
    char nome[50];           // Nome da sala
    struct Sala* esquerda;   // Ponteiro para a sala à esquerda
    struct Sala* direita;    // Ponteiro para a sala à direita
} Sala;

/**
 * Função: criarSala
 * Propósito: Criar uma nova sala com nome especificado usando alocação dinâmica
 * Parâmetros: nome - string com o nome da sala
 * Retorno: ponteiro para a nova sala criada
 */
Sala* criarSala(const char* nome) {
    // Aloca memória dinamicamente para uma nova sala
    Sala* novaSala = (Sala*)malloc(sizeof(Sala));
    
    // Verifica se a alocação foi bem-sucedida
    if (novaSala == NULL) {
        printf("Erro: Falha na alocação de memória!\n");
        return NULL;
    }
    
    // Copia o nome para a sala e inicializa os ponteiros como NULL
    strcpy(novaSala->nome, nome);
    novaSala->esquerda = NULL;
    novaSala->direita = NULL;
    
    return novaSala;
}

/**
 * Função: explorarSalas
 * Propósito: Permitir a navegação interativa do jogador pela mansão
 * Parâmetros: salaAtual - ponteiro para a sala onde o jogador está
 * Retorno: void
 */
void explorarSalas(Sala* salaAtual) {
    char escolha;
    
    // Continua explorando até chegar a uma sala sem saídas (nó-folha)
    while (salaAtual != NULL) {
        printf("\n=== DETECTIVE QUEST ===\n");
        printf("Voce esta na: %s\n", salaAtual->nome);
        
        // Verifica se é uma sala final (nó-folha)
        if (salaAtual->esquerda == NULL && salaAtual->direita == NULL) {
            printf("\nVoce chegou ao fim do caminho!\n");
            printf("Esta sala nao possui mais saidas. Fim da exploracao.\n");
            printf("Obrigado por jogar Detective Quest!\n");
            break;
        }
        
        // Exibe as opções disponíveis
        printf("\nOpcoes de navegacao:\n");
        if (salaAtual->esquerda != NULL) {
            printf("(e) - Ir para a esquerda: %s\n", salaAtual->esquerda->nome);
        }
        if (salaAtual->direita != NULL) {
            printf("(d) - Ir para a direita: %s\n", salaAtual->direita->nome);
        }
        printf("(s) - Sair do jogo\n");
        
        printf("\nEscolha sua acao: ");
        scanf(" %c", &escolha);
        
        // Processa a escolha do jogador
        switch (escolha) {
            case 'e':
            case 'E':
                if (salaAtual->esquerda != NULL) {
                    salaAtual = salaAtual->esquerda;
                    printf("\nMovendo-se para a esquerda...\n");
                } else {
                    printf("\nNao ha caminho a esquerda! Tente outra direcao.\n");
                }
                break;
                
            case 'd':
            case 'D':
                if (salaAtual->direita != NULL) {
                    salaAtual = salaAtual->direita;
                    printf("\nMovendo-se para a direita...\n");
                } else {
                    printf("\nNao ha caminho a direita! Tente outra direcao.\n");
                }
                break;
                
            case 's':
            case 'S':
                printf("\nSaindo do jogo... Ate a proxima!\n");
                return;
                
            default:
                printf("\nOpcao invalida! Use 'e' para esquerda, 'd' para direita ou 's' para sair.\n");
                break;
        }
    }
}

/**
 * Função: liberarMemoria
 * Propósito: Liberar toda a memória alocada para a árvore
 * Parâmetros: raiz - ponteiro para a raiz da árvore
 * Retorno: void
 */
void liberarMemoria(Sala* raiz) {
    if (raiz != NULL) {
        liberarMemoria(raiz->esquerda);
        liberarMemoria(raiz->direita);
        free(raiz);
    }
}

/**
 * Função: main
 * Propósito: Montar o mapa inicial da mansão e iniciar a exploração
 * Cria a estrutura da árvore binária representando o layout da mansão
 * Retorno: 0 se o programa executar com sucesso
 */
int main() {
    printf("=== BEM-VINDO AO DETECTIVE QUEST ===\n");
    printf("Explore a mansao misteriosa e encontre o culpado!\n");
    printf("Use 'e' para ir a esquerda, 'd' para direita e 's' para sair.\n");
    
    // Criação manual da árvore binária representando o mapa da mansão
    
    // Nível 0 - Raiz (Hall de entrada)
    Sala* hallEntrada = criarSala("Hall de Entrada");
    
    // Nível 1
    Sala* biblioteca = criarSala("Biblioteca");
    Sala* salaEstar = criarSala("Sala de Estar");
    
    // Nível 2 - Lado esquerdo (filhos da Biblioteca)
    Sala* escritorio = criarSala("Escritorio");
    Sala* salaMusica = criarSala("Sala de Musica");
    
    // Nível 2 - Lado direito (filhos da Sala de Estar)
    Sala* cozinha = criarSala("Cozinha");
    Sala* jardim = criarSala("Jardim");
    
    // Nível 3 - Folhas (salas finais)
    Sala* cofre = criarSala("Cofre Secreto");
    Sala* piano = criarSala("Piano Antigo");
    Sala* despensa = criarSala("Despensa");
    Sala* greenhouse = criarSala("Estufa");
    
    // Montagem da estrutura da árvore
    
    // Hall de entrada -> Biblioteca (esquerda) e Sala de Estar (direita)
    hallEntrada->esquerda = biblioteca;
    hallEntrada->direita = salaEstar;
    
    // Biblioteca -> Escritório (esquerda) e Sala de Música (direita)
    biblioteca->esquerda = escritorio;
    biblioteca->direita = salaMusica;
    
    // Sala de Estar -> Cozinha (esquerda) e Jardim (direita)
    salaEstar->esquerda = cozinha;
    salaEstar->direita = jardim;
    
    // Escritório -> Cofre Secreto (esquerda apenas)
    escritorio->esquerda = cofre;
    
    // Sala de Música -> Piano Antigo (direita apenas)
    salaMusica->direita = piano;
    
    // Cozinha -> Despensa (esquerda apenas)
    cozinha->esquerda = despensa;
    
    // Jardim -> Estufa (direita apenas)
    jardim->direita = greenhouse;
    
    // Inicia a exploração a partir do Hall de entrada
    explorarSalas(hallEntrada);
    
    // Libera toda a memória alocada
    liberarMemoria(hallEntrada);
    
    return 0;
}