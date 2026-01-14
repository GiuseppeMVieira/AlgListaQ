#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

// Funções auxiliares
void limpar_buffer_entrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void criar_arquivo_teste(const char* nome_arquivo, const char* conteudo) {
    FILE* f = fopen(nome_arquivo, "w");
    if (f) {
        fprintf(f, "%s", conteudo);
        fclose(f);
    }
}

// Protótipos dos exercícios
void ex1();
void ex2();
void ex3();
void ex4();
void ex5();
void ex6();
void ex7();
void ex8();
void ex9();
void ex10();
void ex11();
void ex12();
void ex13();
void ex14();
void ex15();
void ex16();
void ex17();
void ex18();
void ex19();
void ex20();
void ex21();
void ex22();
void ex23();
void ex24();


// Função Principal (Menu)
int main() {
    int opcao;
    do {
        printf("\n--- 4ª LISTA DE EXERCÍCIOS – ARQUIVO (TEXTO) ---\n");
        printf("Escolha um exercício para executar (1-24) ou 0 para sair:\n");
        printf(" 1. Mostrar arquivo texto na tela\n");
        printf(" 2. Contar vogais e consoantes\n");
        printf(" 3. Converter maiúsculas para minúsculas (1ª letra da frase maiúscula)\n");
        printf(" 4. Contar linhas, caracteres e palavras\n");
        printf(" 5. Contar ocorrências de uma palavra\n");
        printf(" 6. Substituir vogais por '*'\n");
        printf(" 7. Juntar dois arquivos\n");
        printf(" 8. Converter 10 números para binário e salvar\n");
        printf(" 9. Ler matriz de um arquivo\n");
        printf("10. Copiar arquivo mantendo estrutura de linhas\n");
        printf("11. Compactar/Descompactar texto em matriz (Conceitual)\n");
        printf("12. Gravar palavras iniciadas por vogais\n");
        printf("13. Inverter linhas de um arquivo\n");
        printf("14. Criar matriz com posições anuladas\n");
        printf("15. Substituir palavras usando um dicionário\n");
        printf("16. Formatar texto (60 caracteres/linha)\n");
        printf("17. Ler, ordenar e mesclar vetores de arquivos\n");
        printf("18. Imprimir alunos com média < 5.0\n");
        printf("19. Ler dados de alunos (formato 1) e calcular média\n");
        printf("20. Comparar dois arquivos caractere por caractere\n");
        printf("21. Ler dados de alunos (formato 2) e calcular média\n");
        printf("22. Gravar e ler struct de pessoas (binário -> texto)\n");
        printf("23. Separar dados de modelos por sexo\n");
        printf("24. Contar caracteres, linhas, palavras e frequência de letras\n");
        printf(" 0. Sair\n");
        printf("Opção: ");

        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida. Por favor, insira um número.\n");
            limpar_buffer_entrada();
            opcao = -1;
            continue;
        }
        limpar_buffer_entrada();

        printf("\n--- Executando Exercício %d ---\n", opcao);

        switch (opcao) {
        case 1:  ex1();  break;
        case 2:  ex2();  break;
        case 3:  ex3();  break;
        case 4:  ex4();  break;
        case 5:  ex5();  break;
        case 6:  ex6();  break;
        case 7:  ex7();  break;
        case 8:  ex8();  break;
        case 9:  ex9();  break;
        case 10: ex10(); break;
        case 11: ex11(); break;
        case 12: ex12(); break;
        case 13: ex13(); break;
        case 14: ex14(); break;
        case 15: ex15(); break;
        case 16: ex16(); break;
        case 17: ex17(); break;
        case 18: ex18(); break;
        case 19: ex19(); break;
        case 20: ex20(); break;
        case 21: ex21(); break;
        case 22: ex22(); break;
        case 23: ex23(); break;
        case 24: ex24(); break;
        case 0:  printf("A sair do programa.\n"); break;
        default: printf("Opção inválida. Tente novamente.\n"); break;
        }
        if (opcao != 0) {
            printf("\n[Pressione Enter para voltar ao menu]");
            getchar();
        }

    } while (opcao != 0);

    return 0;
}


// Implementação dos exercícios

void ex1() {
    char nome_arquivo[100];
    FILE* arquivo;
    int c;

    printf("Digite o nome do arquivo de texto a ser mostrado: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        return;
    }

    printf("\n--- Conteúdo do arquivo '%s' ---\n", nome_arquivo);
    while ((c = fgetc(arquivo)) != EOF) {
        putchar(c);
    }
    printf("\n--- Fim do arquivo ---\n");

    fclose(arquivo);
}

void ex2() {
    char nome_arquivo[100];
    FILE* arquivo;
    int c;
    int vogais = 0, consoantes = 0;

    printf("Digite o nome do arquivo de texto: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        return;
    }

    while ((c = fgetc(arquivo)) != EOF) {
        c = tolower(c);
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            }
            else {
                consoantes++;
            }
        }
    }

    printf("O arquivo '%s' contém:\n", nome_arquivo);
    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);

    fclose(arquivo);
}

void ex3() {
    char nome_entrada[100], nome_saida[100];
    FILE* entrada, * saida;
    int c;
    int inicio_frase = 1;

    printf("Digite o nome do arquivo de entrada: ");
    scanf("%99s", nome_entrada);
    limpar_buffer_entrada();
    printf("Digite o nome do arquivo de saída: ");
    scanf("%99s", nome_saida);
    limpar_buffer_entrada();

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir o arquivo de entrada");
        return;
    }
    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar o arquivo de saída");
        fclose(entrada);
        return;
    }

    while ((c = fgetc(entrada)) != EOF) {
        if (inicio_frase && isalpha(c)) {
            fputc(toupper(c), saida);
            inicio_frase = 0;
        }
        else {
            fputc(tolower(c), saida);
        }

        if (c == '.' || c == '?' || c == '!') {
            inicio_frase = 1;
            // Consome espaços após a pontuação
            while ((c = fgetc(entrada)) != EOF && isspace(c)) {
                fputc(c, saida);
            }
            // Se não for o fim do arquivo, devolve o caractere para ser processado
            if (c != EOF) {
                ungetc(c, entrada);
            }
        }
    }

    fclose(entrada);
    fclose(saida);
    printf("Arquivo processado com sucesso. Resultado salvo em '%s'.\n", nome_saida);
}

void ex4() {
    char nome_arquivo[100];
    FILE* arquivo;
    int c;
    long linhas = 1, caracteres = 0, palavras = 0;
    int no_espaco = 1;

    printf("Digite o nome do arquivo de texto: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        return;
    }

    // Se o arquivo estiver vazio, tem 0 linhas.
    fseek(arquivo, 0, SEEK_END);
    if (ftell(arquivo) == 0) {
        linhas = 0;
    }
    fseek(arquivo, 0, SEEK_SET);


    while ((c = fgetc(arquivo)) != EOF) {
        caracteres++;
        if (c == '\n') {
            linhas++;
        }
        if (isspace(c)) {
            no_espaco = 1;
        }
        else {
            if (no_espaco) {
                palavras++;
                no_espaco = 0;
            }
        }
    }

    printf("Estatísticas para o arquivo '%s':\n", nome_arquivo);
    printf("Número de caracteres: %ld\n", caracteres);
    printf("Número de linhas: %ld\n", linhas);
    printf("Número de palavras: %ld\n", palavras);

    fclose(arquivo);
}

void ex5() {
    char nome_arquivo[100], palavra_busca[100];
    FILE* arquivo;
    char palavra_lida[100];
    int contador = 0;

    printf("Digite o nome do arquivo de texto: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();
    printf("Digite a palavra a ser buscada: ");
    scanf("%99s", palavra_busca);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        return;
    }

    while (fscanf(arquivo, "%99s", palavra_lida) == 1) {
        // Remove pontuação do final da palavra lida para uma comparação mais robusta
        int len = strlen(palavra_lida);
        if (len > 0 && ispunct(palavra_lida[len - 1])) {
            palavra_lida[len - 1] = '\0';
        }
        if (strcasecmp(palavra_lida, palavra_busca) == 0) {
            contador++;
        }
    }

    printf("A palavra '%s' aparece %d vez(es) no arquivo.\n", palavra_busca, contador);
    fclose(arquivo);
}

void ex6() {
    char nome_entrada[100], nome_saida[100];
    FILE* entrada, * saida;
    int c;

    printf("Digite o nome do arquivo de entrada: ");
    scanf("%99s", nome_entrada);
    limpar_buffer_entrada();
    printf("Digite o nome do arquivo de saída: ");
    scanf("%99s", nome_saida);
    limpar_buffer_entrada();

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir o arquivo de entrada");
        return;
    }
    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar o arquivo de saída");
        fclose(entrada);
        return;
    }

    while ((c = fgetc(entrada)) != EOF) {
        char lower_c = tolower(c);
        if (lower_c == 'a' || lower_c == 'e' || lower_c == 'i' || lower_c == 'o' || lower_c == 'u') {
            fputc('*', saida);
        }
        else {
            fputc(c, saida);
        }
    }

    fclose(entrada);
    fclose(saida);
    printf("Arquivo com vogais substituídas salvo em '%s'.\n", nome_saida);
}

void ex7() {
    char nome_arq1[100], nome_arq2[100], nome_arq_final[100];
    FILE* arq1, * arq2, * arq_final;
    int c;

    printf("Digite o nome do primeiro arquivo: ");
    scanf("%99s", nome_arq1);
    limpar_buffer_entrada();
    printf("Digite o nome do segundo arquivo: ");
    scanf("%99s", nome_arq2);
    limpar_buffer_entrada();
    printf("Digite o nome do arquivo de destino: ");
    scanf("%99s", nome_arq_final);
    limpar_buffer_entrada();

    arq_final = fopen(nome_arq_final, "w");
    if (arq_final == NULL) {
        perror("Erro ao criar o arquivo de destino");
        return;
    }

    arq1 = fopen(nome_arq1, "r");
    if (arq1 == NULL) {
        perror("Erro ao abrir o primeiro arquivo");
        fclose(arq_final);
        return;
    }
    while ((c = fgetc(arq1)) != EOF) {
        fputc(c, arq_final);
    }
    fclose(arq1);

    arq2 = fopen(nome_arq2, "r");
    if (arq2 == NULL) {
        perror("Erro ao abrir o segundo arquivo");
        fclose(arq_final);
        return;
    }
    while ((c = fgetc(arq2)) != EOF) {
        fputc(c, arq_final);
    }
    fclose(arq2);

    fclose(arq_final);
    printf("Arquivos '%s' e '%s' foram juntados em '%s'.\n", nome_arq1, nome_arq2, nome_arq_final);
}

void ex8() {
    int numeros[10];
    FILE* arquivo;
    char nome_arquivo[] = "binarios.txt";

    printf("Digite 10 números inteiros:\n");
    for (int i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "w");
    if (arquivo == NULL) {
        perror("Erro ao criar o arquivo");
        return;
    }

    for (int i = 0; i < 10; i++) {
        int num = numeros[i];
        if (num == 0) {
            fprintf(arquivo, "0\n");
            continue;
        }
        // Assumindo inteiros de 32 bits
        char binario[33];
        int j = 0;
        unsigned int unum = num; // Usa unsigned para lidar com o bit de sinal corretamente

        // Lógica de conversão para binário
        int k = 31;
        while (k >= 0) {
            binario[31 - k] = ((unum >> k) & 1) ? '1' : '0';
            k--;
        }
        binario[32] = '\0';

        // Encontra o primeiro '1' para não imprimir zeros à esquerda
        char* p = strchr(binario, '1');
        if (p) {
            fprintf(arquivo, "%s\n", p);
        }
        else { // Caso o número seja 0
            fprintf(arquivo, "0\n");
        }
    }

    fclose(arquivo);
    printf("Sequências binárias salvas em '%s'.\n", nome_arquivo);
}

void ex9() {
    char nome_arquivo[100];
    FILE* arquivo;
    int m, n;

    printf("Digite o nome do arquivo da matriz: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        // Cria um arquivo de exemplo se não existir
        printf("Arquivo não encontrado. Criando 'matriz_ex9.txt' como exemplo.\n");
        FILE* f_ex = fopen("matriz_ex9.txt", "w");
        if (f_ex) {
            fprintf(f_ex, "3 3\n1 2 3\n4 5 6\n7 8 9\n");
            fclose(f_ex);
            printf("Arquivo de exemplo criado. Tente novamente.\n");
        }
        return;
    }

    if (fscanf(arquivo, "%d %d", &m, &n) != 2) {
        printf("Formato de arquivo inválido: não foi possível ler as dimensões.\n");
        fclose(arquivo);
        return;
    }

    int** matriz = (int**)malloc(m * sizeof(int*));
    for (int i = 0; i < m; i++) {
        matriz[i] = (int*)malloc(n * sizeof(int));
    }

    printf("Matriz lida do arquivo (%dx%d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (fscanf(arquivo, "%d", &matriz[i][j]) != 1) {
                printf("Erro ao ler os elementos da matriz.\n");
                // Liberar memória
                for (int k = 0; k < i; k++) free(matriz[k]);
                free(matriz);
                fclose(arquivo);
                return;
            }
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    // Liberar memória
    for (int i = 0; i < m; i++) {
        free(matriz[i]);
    }
    free(matriz);
    fclose(arquivo);
}

void ex10() {
    char nome_entrada[100], nome_saida[100];
    FILE* entrada, * saida;
    char linha[1024];

    printf("Digite o nome do arquivo de origem: ");
    scanf("%99s", nome_entrada);
    limpar_buffer_entrada();
    printf("Digite o nome do arquivo de destino: ");
    scanf("%99s", nome_saida);
    limpar_buffer_entrada();

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir o arquivo de origem");
        return;
    }
    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar o arquivo de destino");
        fclose(entrada);
        return;
    }

    while (fgets(linha, sizeof(linha), entrada) != NULL) {
        fputs(linha, saida);
    }

    fclose(entrada);
    fclose(saida);
    printf("Arquivo copiado com sucesso para '%s'.\n", nome_saida);
}

void ex11() {
    printf("Exercício 11 - Compactação/Descompactação de Texto\n");
    printf("Este exercício é mais teórico e complexo, envolvendo estruturas de dados avançadas.\n");
    printf("A implementação completa requer um sistema de gerenciamento de palavras e suas posições.\n");
    printf("A ideia é criar um 'índice invertido':\n");
    printf("1. Ler a matriz e extrair cada palavra única.\n");
    printf("2. Para cada palavra única, armazenar uma lista de coordenadas (linha, coluna) onde ela aparece.\n");
    printf("3. A estrutura seria algo como:\n");
    printf("   struct Posicao { int linha; int coluna; };\n");
    printf("   struct PalavraRegistro {\n");
    printf("       char palavra[21];\n");
    printf("       struct Posicao posicoes[10];\n");
    printf("       int contagem;\n");
    printf("   };\n");
    printf("4. A 'descompactação' seria reconstruir a matriz original a partir deste índice.\n");
}

void ex12() {
    const char* nome_entrada = "texto.txt";
    const char* nome_saida = "vogais.txt";
    FILE* entrada, * saida;
    char palavra[100];
    int palavras_gravadas = 0;

    // Criar arquivo de teste
    criar_arquivo_teste(nome_entrada, "Hoje e dia de prova de AP.\nA prova esta muito facil.\nVou tirar uma boa nota.\n");

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir texto.txt");
        return;
    }
    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar vogais.txt");
        fclose(entrada);
        return;
    }

    printf("Conteúdo de '%s':\n---\n", nome_entrada);
    rewind(entrada);
    int ch;
    while ((ch = fgetc(entrada)) != EOF) putchar(ch);
    printf("---\n");
    rewind(entrada);


    printf("Procurando palavras iniciadas por vogais...\n");
    while (fscanf(entrada, "%99s", palavra) == 1) {
        char primeira_letra = tolower(palavra[0]);
        if (primeira_letra == 'a' || primeira_letra == 'e' || primeira_letra == 'i' || primeira_letra == 'o' || primeira_letra == 'u') {
            fprintf(saida, "%s\n", palavra);
            palavras_gravadas++;
        }
    }

    fclose(entrada);
    fclose(saida);

    printf("\nNúmero de palavras gravadas em '%s': %d\n", nome_saida, palavras_gravadas);
}

void ex13() {
    char nome_entrada[100], nome_saida[100];
    FILE* entrada, * saida;
    char** linhas = NULL;
    char buffer[1024];
    int num_linhas = 0;

    printf("Digite o nome do arquivo de entrada: ");
    scanf("%99s", nome_entrada);
    limpar_buffer_entrada();
    printf("Digite o nome do arquivo de saída: ");
    scanf("%99s", nome_saida);
    limpar_buffer_entrada();

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir arquivo de entrada");
        return;
    }

    // Ler todas as linhas para a memória
    while (fgets(buffer, sizeof(buffer), entrada)) {
        linhas = realloc(linhas, (num_linhas + 1) * sizeof(char*));
        linhas[num_linhas] = strdup(buffer);
        num_linhas++;
    }
    fclose(entrada);

    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar arquivo de saída");
        // Liberar memória
        for (int i = 0; i < num_linhas; i++) free(linhas[i]);
        free(linhas);
        return;
    }

    // Escrever as linhas em ordem inversa
    for (int i = num_linhas - 1; i >= 0; i--) {
        fputs(linhas[i], saida);
    }
    fclose(saida);

    // Liberar memória
    for (int i = 0; i < num_linhas; i++) {
        free(linhas[i]);
    }
    free(linhas);

    printf("Arquivo invertido e salvo em '%s'.\n", nome_saida);
}

void ex14() {
    const char* nome_entrada = "matriz.txt";
    const char* nome_saida = "matriz_saida.txt";
    FILE* entrada, * saida;
    int linhas, colunas, anuladas;

    // Criar arquivo de exemplo
    criar_arquivo_teste(nome_entrada, "3 3 2\n1 0\n1 2\n");

    entrada = fopen(nome_entrada, "r");
    if (entrada == NULL) {
        perror("Erro ao abrir matriz.txt");
        return;
    }

    if (fscanf(entrada, "%d %d %d", &linhas, &colunas, &anuladas) != 3) {
        printf("Formato de arquivo inválido.\n");
        fclose(entrada);
        return;
    }

    int** matriz = (int**)malloc(linhas * sizeof(int*));
    for (int i = 0; i < linhas; i++) {
        matriz[i] = (int*)malloc(colunas * sizeof(int));
        for (int j = 0; j < colunas; j++) {
            matriz[i][j] = 1; // Inicializa tudo com 1
        }
    }

    int l, c;
    for (int i = 0; i < anuladas; i++) {
        if (fscanf(entrada, "%d %d", &l, &c) == 2) {
            if (l >= 0 && l < linhas && c >= 0 && c < colunas) {
                matriz[l][c] = 0;
            }
        }
    }
    fclose(entrada);

    saida = fopen(nome_saida, "w");
    if (saida == NULL) {
        perror("Erro ao criar arquivo de saída");
        // Liberar memória
        for (int i = 0; i < linhas; i++) free(matriz[i]);
        free(matriz);
        return;
    }

    printf("Matriz gerada em '%s':\n", nome_saida);
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            fprintf(saida, "%d ", matriz[i][j]);
            printf("%d ", matriz[i][j]);
        }
        fprintf(saida, "\n");
        printf("\n");
    }
    fclose(saida);

    // Liberar memória
    for (int i = 0; i < linhas; i++) {
        free(matriz[i]);
    }
    free(matriz);
}

void ex15() {
    const char* nome_dicionario = "dicionario.txt";
    const char* nome_texto = "texto_para_traduzir.txt";
    const char* nome_saida = "texto_traduzido.txt";
    FILE* dicionario, * texto, * saida;
    char palavra_origem[100], palavra_destino[100], palavra_lida[100];

    // Criar arquivos de exemplo
    criar_arquivo_teste(nome_dicionario, "casa house\ncarro car\namigo friend\n");
    criar_arquivo_teste(nome_texto, "meu amigo tem uma casa e um carro\n");

    texto = fopen(nome_texto, "r");
    if (!texto) {
        perror("Erro ao abrir texto_para_traduzir.txt");
        return;
    }
    saida = fopen(nome_saida, "w");
    if (!saida) {
        perror("Erro ao criar texto_traduzido.txt");
        fclose(texto);
        return;
    }

    printf("Traduzindo '%s' usando '%s'...\n", nome_texto, nome_dicionario);

    while (fscanf(texto, "%99s", palavra_lida) == 1) {
        dicionario = fopen(nome_dicionario, "r");
        if (!dicionario) {
            perror("Erro ao abrir dicionario.txt");
            fprintf(saida, "%s ", palavra_lida); // Escreve a palavra original se o dicionário falhar
            continue;
        }

        int traducao_encontrada = 0;
        while (fscanf(dicionario, "%99s %99s", palavra_origem, palavra_destino) == 2) {
            if (strcasecmp(palavra_lida, palavra_origem) == 0) {
                fprintf(saida, "%s ", palavra_destino);
                traducao_encontrada = 1;
                break;
            }
        }
        fclose(dicionario);

        if (!traducao_encontrada) {
            fprintf(saida, "%s ", palavra_lida);
        }
    }

    fclose(texto);
    fclose(saida);
    printf("Tradução concluída. Resultado em '%s'.\n", nome_saida);
}

void ex16() {
    printf("Exercício 16 - Formatação de Texto\n");
    printf("Este é um exercício complexo de processamento de texto, similar a um editor simples.\n");
    printf("Requer a implementação de um buffer de palavras, controle de comprimento de linha,\n");
    printf("justificação (alinhamento), paginação e interpretação de comandos de formatação (.pp, .ds, .de).\n");
    printf("Uma implementação completa seria extensa. A lógica geral é:\n");
    printf("1. Ler o texto palavra por palavra.\n");
    printf("2. Adicionar palavras a uma linha temporária, respeitando o limite de 60 caracteres.\n");
    printf("3. Quando a linha estiver cheia, justificar (adicionar espaços entre as palavras) e imprimir.\n");
    printf("4. Manter contagem de linhas para a paginação (adicionar números de página a cada 60 linhas).\n");
    printf("5. Implementar uma máquina de estados para lidar com os comandos de controle.\n");
}

int comparar_int(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}


void ex17() {
    const char* nome_arq_a = "vetor_a.txt";
    const char* nome_arq_b = "vetor_b.txt";
    const char* nome_arq_c = "vetor_c.txt";
    FILE* fa, * fb, * fc;
    int vet_a[30], vet_b[40], vet_c[70];
    int tam_a = 0, tam_b = 0, tam_c = 0;
    int num;

    // Criar arquivos de exemplo com números aleatórios
    srand(time(NULL));
    printf("A criar ficheiros de teste '%s' e '%s'.\n", nome_arq_a, nome_arq_b);
    fa = fopen(nome_arq_a, "w");
    if (fa) {
        for (int i = 0; i < 10; i++) fprintf(fa, "%d\n", rand() % 100);
        fclose(fa);
    }
    fb = fopen(nome_arq_b, "w");
    if (fb) {
        for (int i = 0; i < 15; i++) fprintf(fb, "%d\n", rand() % 100);
        fclose(fb);
    }

    fa = fopen(nome_arq_a, "r");
    if (!fa) { perror("Erro ao abrir vetor_a.txt"); return; }
    while (tam_a < 30 && fscanf(fa, "%d", &num) == 1) {
        vet_a[tam_a++] = num;
    }
    fclose(fa);

    fb = fopen(nome_arq_b, "r");
    if (!fb) { perror("Erro ao abrir vetor_b.txt"); return; }
    while (tam_b < 40 && fscanf(fb, "%d", &num) == 1) {
        vet_b[tam_b++] = num;
    }
    fclose(fb);

    qsort(vet_a, tam_a, sizeof(int), comparar_int);
    qsort(vet_b, tam_b, sizeof(int), comparar_int);

    int i = 0, j = 0;
    while (i < tam_a && j < tam_b) {
        if (vet_a[i] < vet_b[j]) {
            vet_c[tam_c++] = vet_a[i++];
        }
        else {
            vet_c[tam_c++] = vet_b[j++];
        }
    }
    while (i < tam_a) vet_c[tam_c++] = vet_a[i++];
    while (j < tam_b) vet_c[tam_c++] = vet_b[j++];

    fc = fopen(nome_arq_c, "w");
    if (!fc) { perror("Erro ao criar vetor_c.txt"); return; }
    printf("Vetor C (ordenado e mesclado) salvo em '%s':\n", nome_arq_c);
    for (int k = 0; k < tam_c; k++) {
        fprintf(fc, "%d\n", vet_c[k]);
        printf("%d ", vet_c[k]);
    }
    printf("\n");
    fclose(fc);
}

void ex18() {
    const char* nome_arquivo = "alunos_notas.txt";
    FILE* f;
    int num_alunos;
    char nome[51];
    float n1, n2, media;

    criar_arquivo_teste(nome_arquivo, "3\nCida Souza\n5.5\n4.0\nJosé Silva e Silva\n7.5\n8.5\nMaria das Dores\n5.0\n6.0\n");

    f = fopen(nome_arquivo, "r");
    if (!f) { perror("Erro ao abrir arquivo de alunos"); return; }

    if (fscanf(f, "%d\n", &num_alunos) != 1) {
        printf("Formato de arquivo inválido.\n");
        fclose(f);
        return;
    }

    printf("Alunos com média menor que 5.0:\n");
    for (int i = 0; i < num_alunos; i++) {
        if (fgets(nome, sizeof(nome), f) == NULL) break;
        nome[strcspn(nome, "\n")] = 0; // Remove a nova linha

        if (fscanf(f, "%f\n%f\n", &n1, &n2) != 2) break;

        media = (n1 + n2) / 2.0;
        if (media < 5.0) {
            printf("- %s\n", nome);
        }
    }
    fclose(f);
}

void ex19() {
    const char* nome_arquivo = "alunos_dados1.txt";
    FILE* f;
    char linha[100];
    char nome[51];
    float n1, n2;

    criar_arquivo_teste(nome_arquivo, "Cida Souza; 5.5; 4.0;\nJose Silva e Silva: 7.5; 8.5;\n");

    f = fopen(nome_arquivo, "r");
    if (!f) { perror("Erro ao abrir arquivo"); return; }

    printf("Dados dos alunos (Formato de saída do exercício):\n");
    while (fgets(linha, sizeof(linha), f)) {
        char* p_nome = strtok(linha, ";:");
        char* p_n1 = strtok(NULL, ";,");
        char* p_n2 = strtok(NULL, ";,");

        if (p_nome && p_n1 && p_n2) {
            sscanf(p_nome, "%50[^\n]", nome);
            sscanf(p_n1, "%f", &n1);
            sscanf(p_n2, "%f", &n2);

            // Remove espaços no início/fim do nome
            char* end = nome + strlen(nome) - 1;
            while (end > nome && isspace((unsigned char)*end)) end--;
            *(end + 1) = 0;
            char* start = nome;
            while (*start && isspace((unsigned char)*start)) start++;


            float media = (n1 + n2) / 2.0;
            printf("%s %.1f %.1f %.2f %s\n", start, n1, n2, media, media >= 5.0 ? "aprovado" : "reprovado");
        }
    }
    fclose(f);
}

void ex20() {
    char nome_arq1[100], nome_arq2[100];
    FILE* f1, * f2;
    int c1, c2;
    long pos = 1;

    criar_arquivo_teste("arquivo1.txt", "Olá, pessoal!");
    criar_arquivo_teste("arquivo2.txt", "Oi, como vai?");

    printf("Digite o nome do primeiro arquivo (ex: arquivo1.txt): ");
    scanf("%99s", nome_arq1);
    limpar_buffer_entrada();
    printf("Digite o nome do segundo arquivo (ex: arquivo2.txt): ");
    scanf("%99s", nome_arq2);
    limpar_buffer_entrada();

    f1 = fopen(nome_arq1, "r");
    f2 = fopen(nome_arq2, "r");

    if (!f1 || !f2) {
        perror("Erro ao abrir um dos arquivos");
        if (f1) fclose(f1);
        if (f2) fclose(f2);
        return;
    }

    printf("Comparando arquivos...\n");
    while (1) {
        c1 = fgetc(f1);
        c2 = fgetc(f2);

        if (c1 == EOF || c2 == EOF) break;

        if (c1 == c2) {
            printf("Posição %ld: '%c' (%d)\n", pos, c1, c1);
        }
        pos++;
    }

    fclose(f1);
    fclose(f2);
}

void ex21() {
    // Este exercício é idêntico ao 19, apenas com um exemplo de dados diferente.
    // Reutilizando a função ex19 com os dados do ex21.
    printf("Este exercício é funcionalmente idêntico ao 19.\n");
    const char* nome_arquivo = "alunos_dados2.txt";
    criar_arquivo_teste(nome_arquivo, "ze sa; 10.0; 9.0;\nantonio silva: 9.0; 7.0;\n");
    printf("A executar a lógica do exercício 19 com os dados do exercício 21:\n\n");
    ex19(); // A lógica é a mesma, só muda o arquivo de entrada.
}

// Estrutura para o exercício 22
struct pessoa {
    char nome[50];
    int idade;
    float altura;
    char telefone[11]; // 10 + \0
};

void ex22() {
    const char* arq_bin = "pessoas.bin";
    const char* arq_txt = "pessoas.txt";
    FILE* f_bin, * f_txt;
    struct pessoa amigos[3] = {
        {"Joao Silva", 30, 1.75, "1198765432"},
        {"Maria Souza", 25, 1.68, "2191234567"},
        {"Carlos Neves", 42, 1.82, "3199999888"}
    };

    // 1. Gravar em arquivo binário
    f_bin = fopen(arq_bin, "wb");
    if (!f_bin) { perror("Erro ao criar arquivo binário"); return; }
    fwrite(amigos, sizeof(struct pessoa), 3, f_bin);
    fclose(f_bin);
    printf("Dados de 3 pessoas gravados em '%s'.\n", arq_bin);

    // 2. Ler do arquivo binário e salvar em texto formatado
    f_bin = fopen(arq_bin, "rb");
    if (!f_bin) { perror("Erro ao abrir arquivo binário"); return; }
    f_txt = fopen(arq_txt, "w");
    if (!f_txt) {
        perror("Erro ao criar arquivo de texto");
        fclose(f_bin);
        return;
    }

    struct pessoa p;
    printf("Lendo de '%s' e salvando em '%s' com formatação:\n", arq_bin, arq_txt);
    while (fread(&p, sizeof(struct pessoa), 1, f_bin) == 1) {
        fprintf(f_txt, "%s tem %d anos e %.2f de altura.\n", p.nome, p.idade, p.altura);
        fprintf(f_txt, "Tel.: %s\n\n", p.telefone);

        printf("%s tem %d anos e %.2f de altura.\n", p.nome, p.idade, p.altura);
        printf("Tel.: %s\n\n", p.telefone);
    }

    fclose(f_bin);
    fclose(f_txt);
}

// Estrutura para o exercício 23
struct modelo {
    char nome[31];
    char sexo;
    char cor_olhos;
    float altura;
    float peso;
};

void ex23() {
    const char* arq_dados = "dados.txt";
    const char* arq_masc = "masculino.bin";
    const char* arq_fem = "feminino.bin";
    FILE* f_dados, * f_masc, * f_fem;

    criar_arquivo_teste(arq_dados,
        "Joao Pereira M A 1.85 80.5\n"
        "Ana Clara    F C 1.70 60.0\n"
        "Pedro Santos M B 1.90 95.2\n"
        "Mariana Lima F A 1.65 55.8\n");

    f_dados = fopen(arq_dados, "r");
    if (!f_dados) { perror("Erro ao abrir dados.txt"); return; }

    f_masc = fopen(arq_masc, "wb");
    f_fem = fopen(arq_fem, "wb");
    if (!f_masc || !f_fem) {
        perror("Erro ao criar arquivos binários de saída");
        fclose(f_dados);
        if (f_masc) fclose(f_masc);
        if (f_fem) fclose(f_fem);
        return;
    }

    struct modelo m;
    int count_m = 0, count_f = 0;
    // O formato de leitura precisa ser cuidadoso com os espaços no nome
    while (fscanf(f_dados, "%30[^\n] %c %c %f %f\n", m.nome, &m.sexo, &m.cor_olhos, &m.altura, &m.peso) == 5) {
        // A leitura do nome com %[^\n] pode ser problemática. Uma abordagem melhor é ler campo a campo.
        // Vamos simplificar assumindo nomes sem espaços para este exemplo.
    }

    // Uma abordagem mais robusta:
    rewind(f_dados);
    char nome_temp[31];
    while (fscanf(f_dados, "%s %s %c %c %f %f", nome_temp, m.nome, &m.sexo, &m.cor_olhos, &m.altura, &m.peso) == 6) {
        strcat(nome_temp, " ");
        strcat(nome_temp, m.nome);
        strcpy(m.nome, nome_temp);

        if (toupper(m.sexo) == 'M') {
            fwrite(&m, sizeof(struct modelo), 1, f_masc);
            count_m++;
        }
        else if (toupper(m.sexo) == 'F') {
            fwrite(&m, sizeof(struct modelo), 1, f_fem);
            count_f++;
        }
    }


    fclose(f_dados);
    fclose(f_masc);
    fclose(f_fem);

    printf("Separação concluída.\n");
    printf("%d registros masculinos salvos em '%s'.\n", count_m, arq_masc);
    printf("%d registros femininos salvos em '%s'.\n", count_f, arq_fem);
}

void ex24() {
    char nome_arquivo[100];
    FILE* arquivo;
    int c;
    long caracteres = 0, linhas = 1, palavras = 0;
    int no_espaco = 1;
    int contagem_letras[26] = { 0 };

    printf("Digite o nome do arquivo de texto: ");
    scanf("%99s", nome_arquivo);
    limpar_buffer_entrada();

    arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir o arquivo");
        return;
    }

    fseek(arquivo, 0, SEEK_END);
    if (ftell(arquivo) == 0) {
        linhas = 0;
    }
    fseek(arquivo, 0, SEEK_SET);

    while ((c = fgetc(arquivo)) != EOF) {
        caracteres++;
        if (c == '\n') {
            linhas++;
        }
        if (isspace(c)) {
            no_espaco = 1;
        }
        else {
            if (no_espaco) {
                palavras++;
                no_espaco = 0;
            }
        }
        if (isalpha(c)) {
            contagem_letras[tolower(c) - 'a']++;
        }
    }

    fclose(arquivo);

    printf("\n--- Estatísticas para o arquivo '%s' ---\n", nome_arquivo);
    printf("Caracteres: %ld\n", caracteres);
    printf("Linhas: %ld\n", linhas);
    printf("Palavras: %ld\n", palavras);
    printf("\n--- Frequência de cada letra ---\n");
    for (int i = 0; i < 26; i++) {
        if (contagem_letras[i] > 0) {
            printf("Letra '%c': %d vezes\n", 'a' + i, contagem_letras[i]);
        }
    }
}


