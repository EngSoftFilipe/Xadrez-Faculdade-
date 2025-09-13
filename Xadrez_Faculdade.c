#include <stdio.h>

void torre (int direita){

    // Quantidade. Maior que 0, quem vai determinar a quantidade é a variável no main.
    if (direita > 0){
        printf("Torre movendo para direita\n");

    // Casas. Se eu colocar 2, vai pular de 2 em 2, se colocar 5, vai pular de 5 em 5.
    torre (direita - 1);
    }
}

void bispo (int diagonal_direita){
    if (diagonal_direita > 0){
        printf("Bispo movendo para diagonal direita\n");

    bispo (diagonal_direita - 1);
    }
}

void rainha (int diagonal_esquerda){
    if (diagonal_esquerda > 0){
        printf("Rainha movendo para a diagonal esquerda\n");

        rainha (diagonal_esquerda - 1);
    }
}

int main(){

    // As variáveis que determinarão a quantidade de vezes que o print funcionará.
    int T = 5;
    int B = 5;
    int R = 8;

        printf("\n     ----- Xadrez -----\n\n");

    torre (T);
        printf("\n");

    bispo (B);
        printf("\n");

    rainha (R);
        printf("\n");

        // Cavalo movendo em "L", 2 casas para cima e 1 para direita.
        for (int cima = 1; cima <= 2; cima++){
            printf("Cavalo movendo para cima\n");

                for(int direita = 1; direita < cima; direita++){
                    printf("Cavalo movendo para direita\n");
                }
        }
    
return 0;

}
