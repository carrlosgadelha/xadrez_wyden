#include <stdio.h>

int main(){
    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;
    int casasCavalo = 1;

    // Mover a torre cinco casas para a direita.
    for(int i = 0; i < casasTorre; i++){
        printf("[TORRE] - Uma casa à direita.\n");
    }

    printf("----------------------------------------\n");

    // Mover o bispo cinco casas na diagonal.
    for(int i = 0; i < casasBispo; i++){
        printf("[BISPO] - Uma casa à direita\n");
        printf("[BISPO] - Uma casa para cima\n");
    }

    printf("----------------------------------------\n");

    // Mover a rainha 8 casas a esquerda.
    for(int i = 0; i < casasRainha; i++){
        printf("[RAINHA] - Uma casa à esquerda\n");
    }

    printf("----------------------------------------\n");

    // Mover o cavalo em L duas casas para baixo e uma para esquerda.
    while (casasCavalo--){
        for (int i = 0; i < 2; i++){
            printf("[CAVALO] - Uma casa para baixo\n");
        }
        printf("[CAVALO] - Uma casa à esquerda\n");
    }
    
    return 0;
}