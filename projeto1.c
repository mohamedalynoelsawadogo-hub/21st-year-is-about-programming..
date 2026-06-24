#include<stdio.h>
#define N 10
#define M 10
int mapear_mancha(char mapa[][M],int lin, int col){
if(lin<0||lin>=N||col<0||col>=M)
return 0;
if(mapa[lin][col]!='0')
return 0;
mapa[lin][col]='*';
int cont=1;
cont += mapear_mancha(mapa,lin-1,col);
cont += mapear_mancha(mapa,lin+1,col);
cont += mapear_mancha(mapa,lin,col-1);
cont += mapear_mancha(mapa,lin,col+1);
return cont;
}
int main(){
char mapa[N][M] = {
        {' ', ' ', 'O', ' ', ' ', '#', ' ', ' ', ' ', ' '},
        {' ', 'O', 'O', 'O', ' ', '#', ' ', ' ', ' ', ' '},
        {' ', ' ', 'O', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
        {' ', '#', '#', ' ', 'O', 'O', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', 'O', ' ', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '}
    };

    int lin = 1, col = 2;
    if (lin < 0 || lin >= N || col < 0 || col >= M || mapa[lin][col] != 'O') {
        printf("Nenhuma mancha válida\n");
    } else {
        int resultado = mapear_mancha(mapa, lin, col);
        printf("Mancha encontrada: %d\n", resultado);

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                printf("%c ", mapa[i][j]);
            }
            printf("\n");
        }
    }
}
