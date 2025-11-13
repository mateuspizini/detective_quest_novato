# Detective Quest - Mapa Interativo da Mansão

## Descrição
Detective Quest é um jogo eletrônico educativo que simula a exploração de uma mansão misteriosa usando uma árvore binária como estrutura de dados para representar o mapa. O jogador navega pelos cômodos escolhendo entre caminhos à esquerda ou à direita até encontrar uma sala final.

## Estrutura do Projeto

### Estrutura da Mansão (Árvore Binária)
```
                Hall de Entrada
               /               \
         Biblioteca          Sala de Estar
        /          \        /            \
   Escritório   Sala de   Cozinha      Jardim
      |          Música      |           |
  Cofre Secreto     |     Despensa    Estufa
               Piano Antigo
```

### Arquivos do Projeto
- `detective_quest.c` - Código principal do jogo
- `Makefile` - Arquivo para compilação
- `README.md` - Documentação do projeto

## Funcionalidades Implementadas

### 1. Estrutura de Dados
- **Struct Sala**: Representa cada cômodo da mansão
  - `nome`: String com o nome da sala
  - `esquerda`: Ponteiro para sala à esquerda
  - `direita`: Ponteiro para sala à direita

### 2. Funções Principais

#### `criarSala(const char* nome)`
- **Propósito**: Criar uma nova sala com alocação dinâmica
- **Parâmetros**: Nome da sala
- **Retorno**: Ponteiro para a nova sala criada
- **Características**: Inicializa os ponteiros como NULL e verifica falhas de alocação

#### `explorarSalas(Sala* salaAtual)`
- **Propósito**: Controlar a navegação interativa do jogador
- **Funcionalidades**:
  - Exibe o nome da sala atual
  - Mostra opções de navegação disponíveis
  - Processa escolhas do usuário (e/d/s)
  - Detecta salas finais (nós-folha)
  - Valida movimentos impossíveis

#### `liberarMemoria(Sala* raiz)`
- **Propósito**: Liberar toda a memória alocada dinamicamente
- **Método**: Percorrimento recursivo da árvore

#### `main()`
- **Propósito**: Montar o mapa da mansão e iniciar o jogo
- **Ações**:
  - Cria todas as salas da mansão
  - Conecta as salas formando a árvore binária
  - Inicia a exploração
  - Libera a memória ao final

## Como Compilar e Executar

### Usando o Makefile (Recomendado)
```bash
# Compilar
make

# Compilar e executar
make run

# Limpar arquivos gerados
make clean
```

### Compilação Manual
```bash
gcc -Wall -Wextra -std=c99 -o detective_quest detective_quest.c
./detective_quest
```

## Como Jogar

1. O jogo inicia no **Hall de Entrada**
2. A cada sala, você verá:
   - Nome da sala atual
   - Opções de navegação disponíveis
   - Nomes das salas adjacentes

3. **Comandos disponíveis**:
   - `e` ou `E` - Ir para a esquerda
   - `d` ou `D` - Ir para a direita  
   - `s` ou `S` - Sair do jogo

4. **Objetivo**: Explore a mansão até chegar a uma sala final (sem saídas)

## Salas Finais (Nós-Folha)
- **Cofre Secreto** - Acessível pelo Escritório
- **Piano Antigo** - Acessível pela Sala de Música
- **Despensa** - Acessível pela Cozinha
- **Estufa** - Acessível pelo Jardim

## Requisitos Atendidos

### Funcionais
- ✅ Árvore binária para representar o mapa
- ✅ Exploração interativa com escolhas e/d
- ✅ Criação automática da estrutura
- ✅ Navegação até nós-folha
- ✅ Exibição do nome das salas visitadas

### Não Funcionais
- ✅ **Usabilidade**: Interface clara e intuitiva
- ✅ **Legibilidade**: Código bem-organizado e comentado
- ✅ **Documentação**: Comentários explicativos em todas as funções

### Conceitos Trabalhados
- ✅ **Árvore binária**: Estrutura hierárquica implementada
- ✅ **Structs**: Tipo personalizado Sala criado
- ✅ **Alocação dinâmica**: Uso de malloc/free
- ✅ **Operadores condicionais**: Controle de decisões
- ✅ **Modularização**: Funções com responsabilidades claras

## Características Técnicas

### Tratamento de Erros
- Verificação de falhas na alocação de memória
- Validação de movimentos impossíveis
- Tratamento de entradas inválidas

### Gerenciamento de Memória
- Alocação dinâmica para todas as salas
- Liberação completa da memória ao final
- Prevenção de vazamentos de memória

### Interface do Usuário
- Menu claro com opções disponíveis
- Feedback imediato para ações do usuário
- Mensagens informativas durante a navegação

## Exemplo de Execução
```
=== BEM-VINDO AO DETECTIVE QUEST ===
Explore a mansão misteriosa e encontre o culpado!
Use 'e' para ir à esquerda, 'd' para direita e 's' para sair.

=== DETECTIVE QUEST ===
Você está na: Hall de Entrada

Opções de navegação:
(e) - Ir para a esquerda: Biblioteca
(d) - Ir para a direita: Sala de Estar
(s) - Sair do jogo

Escolha sua ação: e

Movendo-se para a esquerda...

=== DETECTIVE QUEST ===
Você está na: Biblioteca

Opções de navegação:
(e) - Ir para a esquerda: Escritório
(d) - Ir para a direita: Sala de Música
(s) - Sair do jogo

Escolha sua ação: e
```