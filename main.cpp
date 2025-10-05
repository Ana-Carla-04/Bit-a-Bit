// inclusão de bibliotecas 
#include <iostream>
#include <Windows.h>
#include <bitset>

#include "Bits.h"
#include "Tela.h"
#include "Random.h"

using namespace std;


// criando funções com macros  
#define Print(X) cout << X 
#define Read(X) cin >> X 



int main()
{
    
    SRand32(); //chamo a função par amudar a semente
    unsigned int bitsMinhaTela = 0; //guardar os 32 bits da tela
    unsigned char line = 0;    //guaradar os 8 bits da linha
    
    Tela(bitsMinhaTela);  // mostra a tela ligada
    Sleep(1500);   //delay de 1.5 segundos

    Print("[+] Ligando tela...\n");

    for (int i = 0; i < 10; i++)
    {
        
        system("cls");  // limpa a janela
        
        Tela(Rand32()); // exibe tela com pixels aleatórios
        
        Print("[+] Ligando tela...\n");
        Print("[+] Testando pixels...\n");
        Sleep(1000);// dorme por 1 segundo

    }
    Print("[+] Ligando tela...\n");
    Print("[+] Testando pixels...\n");
    
    system("cls");    // limpa a tela
    Tela(bitsMinhaTela);    // desliga pixels da tela

    // mostra interface de comandos 
    Print("[+] Ligando tela...\n");
    Print("[+] Testando pixels...\n");
    Print("[+] Teste concluído...\n" << endl);

    unsigned int num = 0; //variavel para guardar um inteiro
    Fita(line);   //exibe a faixa de bits
    Print(endl);

    char op = 0; //crio uma variavel para caracter


    // repete até ser digitado 'S' 
    while (op != 'S')
    {

        Print("[L]igar  [D]esligar  [T]odos  [N]enhum [E]nviar  [S]air  \n" << endl);

        Print("> Comando: ");

        Read(op);  //pede uma letra
       

        if (op == 'L') {     
            Read(num);   //pede um numero
            if (num >= 0 and num <= 7)
            {
                system("cls"); // limpa a tela
                Tela(bitsMinhaTela); // mostra minha tela com 32 bits

                // mostra interface de comandos 
                Print("[+] Ligando tela...\n");
                Print("[+] Testando pixels...\n");
                Print("[+] Teste concluído...\n" << endl);

                line = LigarBit(line, num); //chama a função ligar bit e passa a linha e o nummero
                Fita(line); //exibe a minha linha de 8 bits
                Print(endl);

            }

        }
        if (op == 'D') {
            Read(num);  // pede um numero
            if (num >= 0 and num <= 7)
            {
                system("cls"); //limpa a tela
                Tela(bitsMinhaTela); //exibe minha tela de 32 bits

                // mostra interface de comandos 
                Print("[+] Ligando tela...\n");
                Print("[+] Testando pixels...\n");
                Print("[+] Teste concluído...\n" << endl);

                line = DesligarBit(line, num);//desliga a um bit passando a linha e um numero

                Fita(line);  //exibe a linha de 8 bits
                Print(endl);
            }
        }


        if (op == 'N') {
            system("cls"); //limpa a tela
            Tela(bitsMinhaTela); //exibe minha tela de 32 bits

            // mostra interface de comandos 
            Print("[+] Ligando tela...\n");
            Print("[+] Testando pixels...\n");
            Print("[+] Teste concluído...\n" << endl);

            line = DesligarBit(line, 7); //desliga o bit na posição 7
            line = DesligarBit(line, 6);  //desliga o bit na posição 6
            line = DesligarBit(line, 5);  //desliga o bit na posição 5
            line = DesligarBit(line, 4);  //desliga o bit na posição 4
            line = DesligarBit(line, 3);  //desliga o bit na posição 3
            line = DesligarBit(line, 2);  //desliga o bit na posição 2
            line = DesligarBit(line, 1);  //desliga o bit na posição 1
            line = DesligarBit(line, 0);  //desliga o bit na posição 0
            Fita(line);  //exibe minha linha de 8 bits
            Print(endl);

        }

        if (op == 'T') {
            system("cls"); // limpa a tela
            Tela(bitsMinhaTela);  //exibe minha tela de 32 bits

            // mostra interface de comandos 
            Print("[+] Ligando tela...\n");
            Print("[+] Testando pixels...\n");
            Print("[+] Teste concluído...\n" << endl);

            line = LigarBit(line, 7);  //Liga o bit na posição 7
            line = LigarBit(line, 6);  //Liga o bit na posição 6
            line = LigarBit(line, 5);  //Liga o bit na posição 5
            line = LigarBit(line, 4);  //Liga o bit na posição 4
            line = LigarBit(line, 3);  //Liga o bit na posição 3
            line = LigarBit(line, 2);  //Liga o bit na posição 2
            line = LigarBit(line, 1);  //Liga o bit na posição 1
            line = LigarBit(line, 0);  //Liga o bit na posição 0
            Fita(line);  //exibe a linha de 8 bits
            Print(endl);

        }


        if (op == 'E'){
             Read(num); //pede um numero
            if (num >= 0 and num <= 3) {
                
                system("cls");  // limpa a tela
                bitsMinhaTela = Atualizar(bitsMinhaTela, line, num); //atualiza a minha tela de 32 bits a partir da minha linha
                
                
                Tela(bitsMinhaTela);  //exibe minha nova tela atualizada

                // mostra interface de comandos 
                Print("[+] Ligando tela...\n");
                Print("[+] Testando pixels...\n");
                Print("[+] Teste concluído...\n" << endl);

                Fita(line);  //exibe minha linha
                Print(endl);
            }
        }
            // limpa a janela 
            // redesenha a tela 
            // reexibe os textos 
            // mostra a interface de comandos 
       
    }

    Print(endl);
    Print("[+] Acesso remoto em andamento...\n");
    Print("[+] Interceptado: " << bitset<32>(bitsMinhaTela)<< endl);  //exibe os numeros da tela em binário
    Print("[+] Tela Hackeada...\n" << endl);

    unsigned short MetadeTela2 = BitsAltos(bitsMinhaTela); //estou pegando os bits 16 bits a esquerda da minha tela
    unsigned short MetadeTela1 = BitsBaixos(bitsMinhaTela);  //estou pegando os bits 16 bits a direita da minha tela
    
    Hackear(MetadeTela1);  //estou passando para minha função e exibindo em duas linhas de 8 bits
    Hackear(MetadeTela2);  //estou passando para minha função e exibindo em duas linhas de 8 bits os 16 ultimos bits

    Print(endl);
    Print("Pandinha a \"Hacher\" esteve aqui !\a");
    Print(endl);



    // finaliza o programa 
    // hackeando a tela 
}