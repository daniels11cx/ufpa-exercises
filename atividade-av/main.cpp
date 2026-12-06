#include <iostream>

typedef struct listaInt{
  float vet[50];
  int tam = 0;

} listaInt;

bool inseriDados(listaInt &lista, float valor){
  if (lista.tam < 50){
    lista.vet[lista.tam] = valor;
    lista.tam ++;
    return true;
  }
  else {
    return false;
  }
}

float mediaPos(listaInt lista){
  float soma = 0;
  int quant = 0;
  for(int i = 0; i < lista.tam; i++){
    if(lista.vet[i] > 0){
      soma += lista.vet[i];
      quant++;
    }
  }
  return soma / quant;
}


int main(){
  return 0;
}
