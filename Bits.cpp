#include <iostream>
using namespace std;

#include "Random.h"
#include "Tela.h"

unsigned short BitsAltos(unsigned int entrada) { //pega os 16 bits a esquerda
	entrada = entrada >> 16;
	return entrada;
}
unsigned short BitsBaixos(unsigned int entrada) { //pega os 16 bits a direita
	return unsigned short(entrada);
}

bool TestarBits(unsigned char fita, unsigned int num) { //testar se o bit é verdadeiro ou falso
	
	if (fita & (1 << num)) { //verifica se o bit é 1
		return true;  //se for retorna verdadero
	}
	else {
		return false; //se não, retorna falso
	}
}

unsigned char LigarBit(unsigned char fita, int num) {  //liga um bit apartir do numero da posição
	unsigned char ch = fita | (1 << num);
	return ch;
}

unsigned char DesligarBit(unsigned char fita, int num) { //desliga um bit a partir do numeor da posição 
	return  fita & ~(1 << num);
}