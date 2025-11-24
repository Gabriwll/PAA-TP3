#include "menu.h"

void menu(){
    char filename[30];
    int option;

    printf("Digite o nome do arquivo a ser lido:\n");
    scanf("%s", filename);

    printf("Menu de opcoes:\n\n");
    printf("\t1. Apresentar estado atual da criptoanalise;\n");
    printf("\t2. Fazer um chute baseado analise de freqencia no texto criptografado;\n");
    printf("\t3. Realizar casamento exato de caracteres no texto criptografado;\n");
    printf("\t4. Realizar casamento aproximado de caracteres no texto parcialmente decifrado;\n");
    printf("\t5. Alterar chave de criptografia;\n");
    printf("\t6. Exportar resultado e encerrar o programa;\n");

    scanf("%d", &option);
    handleMenuOption(option);
}

void handleMenuOption(int option){
    switch(option){
        case 1: //Apresentar estado atual da criptoanalise
            

            break;

        case 2: //Fazer um chute baseado analise de freqencia no texto criptografado;


            break;

        case 3: //Realizar casamento exato de caracteres no texto criptografado;


            break;

        case 4: //Realizar casamento aproximado de caracteres no texto parcialmente decifrado;


            break;

        case 5: //Alterar chave de criptografia;
            

            break;

        case 6: //Exportar resultado e encerrar o programa;

        
            return;
    }
}

//Teste unitário para o módulo menu.c
//TODO: Lembrar de comentar a função main assim que o teste unitário for finalizado.
int main(){

}
//Teste não validado