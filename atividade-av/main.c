typedef int matInt[10][10];

float mediaPares(matInt matriz, int linhas, int colunas){
  float soma = 0;
  int quantPares = 0;
  
  if (linhas < 1 || colunas < 1 || linhas > 10 || colunas > 10){
    return 0;
    }
  for(int i = 0; i < linhas; i++){
    for(int j = 0; j < colunas; j++){
      if(matriz[i][j] % 2 == 0){
        soma += matriz[i][j];
        quantPares++;
      }
    }
  }
  if (quantPares == 0){
    return 0;
  }

  return soma / quantPares;
}

int main(){
  return 0;
}
