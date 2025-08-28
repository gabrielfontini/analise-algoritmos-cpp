#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <chrono>

std::vector<int> gera_aleatorio(int inicio, int fim, int qtd){
    const int semente = 2469;
    std::mt19937 gerador(semente);
    std::uniform_int_distribution<int> dist(inicio, fim);
    std::vector<int> valores;

    for(int i = inicio; i<fim; i++){
        valores.push_back(i);
    }
    std::shuffle(valores.begin(), valores.end(), gerador);

    std::vector<int> valores_aleatorio;
    for(int i= 0; i< qtd; i++){
        valores_aleatorio.push_back(valores[i]);
    }
    return valores_aleatorio;
}

void imprime(std::vector<int> v){
    for(size_t i = 0; i < v.size(); i++){
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}

void bucket_sort(std::vector<int> v){
    int tam = v.size();
    int maior=v[0];
    int menor=v[0];

    for(int i=1; i<tam; i++) {
        if(v[i]>maior) {
            maior=v[i];
        }
        if(v[i]<menor) {
            menor=v[i];
        }
    }

    int tambaldes=(maior-menor)+1;
    std::vector<std::vector<int>> baldes(tambaldes);

    for(int i=0; i<tam; i++) {
        int endereco = v[i] - menor;
        baldes[endereco].push_back(v[i]);
    }

    for (std::vector<int> balde : baldes) {
        sort(balde.begin(), balde.end());
    }

    int i = 0;
    for (std::vector<int> balde : baldes) {
        for (int x : balde) {
            v[i++] = x;
        }
    }
}

void bubbleSort(std::vector<int>& v) {
    int tam = v.size();
    for (int i = 0; i < tam - 1; ++i) {
        for (int j = 0; j < tam - i - 1; ++j) {
            if (v[j] > v[j + 1]) {
                std::swap(v[j], v[j + 1]);
            }
        }
    }
}

void selectionSort(std::vector<int> v){
    int aux=0;
    for(size_t i = 0; i < v.size()-1; i++){
        size_t menor=i;
        for(int j = i+1; j < v.size(); j++){
            if(v[j] < v[menor]){
                menor=j;
            }
        }

        if(i != menor){
            aux=v[i];
            v[i]=v[menor];
            v[menor]=aux;
        }
    }
}

int main() {
    std::vector<int> v= gera_aleatorio(101,460,5);
    imprime(v);

    auto inicio = std::chrono::high_resolution_clock::now();
    bucket_sort(v);
    auto fim = std::chrono::high_resolution_clock ::now();
    std::chrono::duration<double> duration = (fim-inicio);
    //duration.count() return em segundos (transformar em mili ou micro)
    std::chrono::duration<double> converte = duration * (1000000);
    std::cout << "tempo bucket: " << converte.count() << " microsegundos" << std::endl;

    inicio = std::chrono::high_resolution_clock::now();
    bubbleSort(v);
    fim = std::chrono::high_resolution_clock ::now();
    duration = (fim-inicio);
    //duration.count() return em segundos (transformar em mili ou micro)
    converte = duration * (1000000);
    std::cout << "tempo bubble: " << converte.count() << " microsegundos" << std::endl;

    inicio = std::chrono::high_resolution_clock::now();
    selectionSort(v);
    fim = std::chrono::high_resolution_clock ::now();
    duration = (fim-inicio);
    //duration.count() return em segundos (transformar em mili ou micro)
    converte = duration * (1000000);
    std::cout << "tempo selection: " << converte.count() << " microsegundos" << std::endl;
    return 0;
}
