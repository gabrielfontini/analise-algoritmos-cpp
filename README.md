# Análise de Performance de Algoritmos de Ordenação em C++

Este repositório contém um código em C++ desenvolvido para implementar e comparar o tempo de execução de três algoritmos de ordenação clássicos: **Bucket Sort, Bubble Sort e Selection Sort**.

O objetivo principal é demonstrar a implementação desses algoritmos e utilizar a biblioteca `<chrono>` do C++ para realizar uma análise de performance, medindo o tempo que cada um leva para ordenar um conjunto de dados gerado aleatoriamente.

## Funcionalidades

- **Gerador de Vetor Aleatório:** A função `gera_aleatorio()` cria um vetor de inteiros com valores únicos e embaralhados dentro de um intervalo especificado.
- **Implementações de Ordenação:**
    - `bucket_sort()`
    - `bubbleSort()`
    - `selectionSort()`
- **Medição de Tempo:** O `main()` orquestra a execução dos testes, utilizando `std::chrono::high_resolution_clock` para medir o tempo de execução de cada algoritmo em microssegundos.

## Tecnologias Utilizadas

- **C++11 (ou superior)**
- **STL (Standard Template Library):**
    - `<iostream>`
    - `<vector>`
    - `<random>`
    - `<algorithm>`
    - `<chrono>`

## Como Compilar e Executar

1.  **Clone o repositório:**
    ```bash
    git clone https://github.com/gabrielfontini/analise-algoritmos-cpp
    cd analise-algoritmos-cpp
    ```

2.  **Compile o código:**
    Você precisará de um compilador C++, como o g++.

    ```bash
    g++ -std=c++11 -o sort_analyzer main.cpp
    ```

3.  **Execute o programa:**
    ```bash
    ./sort_analyzer
    ```

A saída no terminal mostrará o vetor original desordenado e, em seguida, o tempo de execução de cada algoritmo.

## Possíveis Melhorias

- **Aumentar o volume de dados:** Testar com vetores maiores para observar as diferenças de performance de forma mais clara.
- **Implementar outros algoritmos:** Adicionar algoritmos mais eficientes como Quick Sort, Merge Sort e Heap Sort para expandir a análise.
- **Interface de Linha de Comando:** Permitir que o usuário defina o tamanho do vetor e a faixa de valores via argumentos de linha de comando.
