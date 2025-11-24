#include "read.h"

int assembleFilePath(char* fileName){
    char basePath[] = "src/Files/";
    char* fileName = realloc(fileName, strlen(basePath) + strlen(fileName) + 1); //FIXME: Talvez exija o uso do sizeof

    if(fileName == NULL){
        perror("Alocacao de memoria falhou.\n");
        return 0;
    }
    
    strcat(fileName, fileName);

    //linha de validação a seguir
    printf("%s", fileName);

    return 1;
} //TODO: Implementar funções de desalocação para memória alocada nessa função.

int readFile(Text* text, char* filename){
    FILE *file;
    int sizeOfFile;
    
    if(!assemblePath(filename)){
        return 0;
    }

    file = fopen(filename, "r");
    if (file == NULL) {
        perror("Arquivo nao existe.\n");
        return 0;
    }

    sizeOfFile = getSizeOfFile(file);

    initializeText(sizeOfFile);

    for(int i = 0; i < sizeOfFile; i++){
        text->content[i] = fgetc(file);
    }

    fclose(file);
    return 1;
}

static int getSizeOfFile(FILE* file){
    int sizeOfFile = 0;

    while (getc(file) != EOF) sizeOfFile++;
    rewind(file);

    return sizeOfFile;
}

//Teste unitário para o módulo read.c
//TODO: Lembrar de comentar a função main assim que o teste unitário for finalizado.
int main(){

}
//Teste não validado