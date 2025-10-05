#include <iostream>
#include <bitset>
using namespace std;

#include "Bits.h"
#include "Random.h"

#define vermelho "\33[1;31m"
#define verde "\33[1;32m"
#define branco "\33[1;37m"

const unsigned char Quadrado = 254; //defino meu quadrado

void Linha(unsigned char fita) {  //função que cria linha de 8 bits com o quadrado e a cor

	if (TestarBits(fita, 7)) { //usa a função testar bit para verificar se é verdadeiro ou falso
		cout << verde << Quadrado << " " << branco; //se for verdadeiro vai imprimir um quadrado verde
	}
	else {
		cout << vermelho << Quadrado << " " << branco;  // se for falso vai vai imprimir um quadrado vermelho
	}
	if (TestarBits(fita, 6)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}
	if (TestarBits(fita, 5)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}
	if (TestarBits(fita, 4)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}
	if (TestarBits(fita, 3)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}
	if (TestarBits(fita, 2)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}if (TestarBits(fita, 1)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}if (TestarBits(fita, 0)) {
		cout << verde << Quadrado << " " << branco;
	}
	else {
		cout << vermelho << Quadrado << " " << branco;
	}

}

void Fita(unsigned char fita) { // função que exibe a fita na tela
	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n"; //extou exibindo a moudura
	cout << "\xBA "; Linha(fita);  cout << "\xBA\n"; //exibindo minha linha desntro da muldura e passando a variavel fita
	cout << "\xC8 7 6 5 4 3 2 1 0 \xBC\n";
}

void Tela(unsigned int pixels) { //função que exibe a tela de 32 bits com a moudura
	unsigned char corte0, corte1, corte2, corte3;
	corte0 = pixels;        //pega os 8 primeiros bits
	corte1 = pixels >> 8;  //pega os 8 segundo bits
	corte2 = pixels >> 16;  //pega os 8 terceiros bits
	corte3 = pixels >> 24;  //pega os 8 quarto bits

	cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n";
	cout << "\xBA "; Linha(corte0); cout << "\xBA\n";
	cout << "\xBA "; Linha(corte1); cout << "\xBA\n";
	cout << "\xBA "; Linha(corte2); cout << "\xBA\n";
	cout << "\xBA "; Linha(corte3); cout << "\xBA\n";
	cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n";
}

unsigned int Atualizar(unsigned int pixels, unsigned char fita, unsigned int linha) { //função que atualiza a tela a partir da fita

	unsigned int resetar = ~((1 << 8) -1 ); //crio umvariavel de 8 bits com "1"
	unsigned int mascara = 0;  
	mascara = mascara | fita;   //fiz um ou com minha variavel mascar e a fita
	mascara = mascara << (linha * 8); //de acordo com qual linha for selecionada a mascara vai mover para a posição certa
	pixels = pixels & (resetar << (linha * 8)); //usei a variavel resetar para zerar
	                                            //os 8 bits da linha que vai botar a nova linha de 8 bits
	pixels = pixels | mascara;  //e fazer um ou da mascara com a tela de pixels

	return pixels;

}
void LinhaHacker(unsigned char linha) { //função q vai mudar os quadrados da tela pelos caracteres escolhidos
	
	//no fim vai sair na tela P4nd1nh4


	if (TestarBits(linha, 7)) {
		cout << verde << "P " << branco;
	}
	else {
		cout << vermelho << "P " << branco;
	}
	if (TestarBits(linha, 6)) {
		cout << verde << "4 " << branco;
	}
	else {
		cout << vermelho << "4 " << branco;
	}
	if (TestarBits(linha, 5)) {
		cout << verde << "n " << branco;
	}
	else {
		cout << vermelho << "n " << branco;
	}
	if (TestarBits(linha, 4)) {
		cout << verde << "d " << branco;
	}
	else {
		cout << vermelho << "d " << branco;
	}
	if (TestarBits(linha, 3)) {
		cout << verde << "1 " << branco;
	}
	else {
		cout << vermelho << "1 " << branco;
	}
	if (TestarBits(linha, 2)) {
		cout << verde << "n " << branco;
	}
	else {
		cout << vermelho << "n " << branco;
	}if (TestarBits(linha, 1)) {
		cout << verde << "h " << branco;
	}
	else {
		cout << vermelho << "h " << branco;
	}if (TestarBits(linha, 0)) {
		cout << verde << "4 " << branco << endl;
	}
	else {
		cout << vermelho << "4 " << branco << endl;
	}

}
void Hackear(unsigned short bit16) { //função q vai transformar os 16 bits de entrada para duas linhas de 8 e inserir na tela
	unsigned char direita, esquerda;
	direita = unsigned char(bit16); //pegando os 8 primeiros bits
	esquerda = bit16 >> 8; //pegando os 8 segundo bits
	LinhaHacker(direita) ; //imprimindo primeira linha
	LinhaHacker(esquerda); //exibindo segunda linha
}