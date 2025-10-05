#include <iostream>
#include <ctime>
using namespace std;

#include "Bits.h"
#include "Tela.h"

void SRand32() { //função q muda a semente do codigo
	
	srand((unsigned int)time(NULL)); //muda a semente de acordo com o tempo
}

unsigned int Rand32() {  //função que randomiza os 32 bits da tela
	
	unsigned int randeo;
	randeo = rand();  //randomiza 15bts na minha variavel
	randeo = randeo << 15;  //movo os 15 bits para a esquerda 15 vezes
	randeo = randeo | (rand()); //faço um ou com mais 15 bits randomizado
	randeo = randeo << 1;  //movo os 30 bit uma casa para a esquerda
	randeo = randeo | ((rand()) % 2); //faço um ou com o numero randomizado pelo modulo de 2
	randeo = randeo << 1; //movo mais uma vez 1 casa para a esquerda
	randeo = randeo | ((rand()) % 2);  ///faço um ou com o numero randomizado pelo modulo de 2 
	                                   //e completo os 32 bits

	return randeo;
}