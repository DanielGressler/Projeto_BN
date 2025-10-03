#include <stdio.h>
#include <stdlib.h> // Necessário para a função abs e facilitar na hora de desenhar o Octaedro
#define Linha 10
#define Coluna 10
#define FOGO 5


int main() {

int mar[Linha][Coluna] = {0}; //inicialização do tabuleiro

int central = FOGO/ 2; //váriavel que centraliza as habilidades

int TIRO_DISPERSIVO[FOGO][FOGO] = {0};  //desenho da habilidade do cone
  for (int i = 0; i < FOGO; i++) {
        for (int j = 0; j < FOGO; j++) {
            if (i <= central && (j >= central - i && j <= central + i)) {
                 TIRO_DISPERSIVO[i][j] = 1;
            }
        }
    };

    int linha_cone = 3, coluna_cone = 3; //aplicando as coordenadas do tiro dispersivo/triangulo
       for (int i = 0; i < FOGO; i++) {
        for (int j = 0; j < FOGO; j++) {
            if (TIRO_DISPERSIVO[i][j] == 1) {
                int linha_tabuleiro = linha_cone + i - central;
                int coluna_tabuleiro = coluna_cone + j - central;
                if (linha_tabuleiro >= 0 && linha_tabuleiro < Linha &&
                    coluna_tabuleiro >= 0 && coluna_tabuleiro < Coluna) {
                    mar[linha_tabuleiro][coluna_tabuleiro] = 1; 
                }
            }
        }
    };


int TIRO_CRUZ[FOGO][FOGO] = {0};    //desenho da habilidade da cruz
    for (int i = 0; i < FOGO; i++) {
            for (int j = 0; j < FOGO; j++) {
                if (i == central || j == central) {
                     TIRO_CRUZ[i][j] = 1;
                }
            }
        };
   
        int linha_cruz = 6, coluna_cruz = 2; //aplicando as coordenadas do tiro em cruz
        for (int i = 0; i < FOGO; i++) {
        for (int j = 0; j < FOGO; j++) {
            if (TIRO_CRUZ[i][j] == 1) {
                int linha_tabuleiro = linha_cruz + i - central;
                int coluna_tabuleiro = coluna_cruz + j - central;
                if (linha_tabuleiro >= 0 && linha_tabuleiro < Linha &&
                    coluna_tabuleiro >= 0 && coluna_tabuleiro < Coluna) {
                    mar[linha_tabuleiro][coluna_tabuleiro] = 2; 
                }
            }
        }
    };

      
    

int TIRO_EM_AREA[FOGO] [FOGO] = {0}; //desenho da habilidade do octaedro/losango
    for (int i = 0; i < FOGO; i++) {
            for (int j = 0; j < FOGO; j++) {
                if (abs(i - central) + abs(j - central) <= central) {
                TIRO_EM_AREA[i][j] = 1;
                }
            }
        };

    int linha_losango = 7, coluna_losango = 6;
    for (int i = 0; i < FOGO; i++) {
        for (int j = 0; j < FOGO; j++) {
            if (TIRO_EM_AREA[i][j] == 1) {
                int linha_tabuleiro = linha_losango + i - central;
                int coluna_tabuleiro = coluna_losango + j - central;
                if (linha_tabuleiro >= 0 && linha_tabuleiro < Linha &&
                    coluna_tabuleiro >= 0 && coluna_tabuleiro < Coluna) {
                    mar[linha_tabuleiro][coluna_tabuleiro] = 4;
                }
            }
        }
    }
    

      


    printf("Batalha Naval\n\n");
 
    printf("%-3s", " "); 
    for (char j = 'A'; j <= 'J'; j++) {
        printf("%c ", j);
    }
    printf("\n");

    
    for (int i = 0; i < 10; i++) {
        
        printf("%-3d", i + 1);
        for (int j = 0; j < 10; j++) {
            printf("%d ", mar[i][j]);
        }
        printf("\n");
    }

    return 0;
}