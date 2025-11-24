#include "encrypt.h"

Text* initializeText(int contentSize){
    Text* text = (Text*)malloc(sizeof(Text));

    text->content = (char*)malloc(sizeof(char) * contentSize);

    text->key = initializeKey();

    return text;
}

void freeText(Text* text){
    free(text->content);
    free(text);
}

static int initializeKey(){
    int key;

    srand(time(NULL));
    key = rand() % ALPHABET_SIZE;

    return key;
}

void encryptMessage(Text* text, int key){
    int i = 0;

    while(text->content != EOF){
        text->content[i] = (text->content[i] + key) % ALPHABET_SIZE;
        i++;
    }
}

void decodeText(Text* text, int key){
    int i = 0;
    
    while(text->content != EOF){
        text->content[i] = (text->content[i] - key) % ALPHABET_SIZE;
        i++;
    }
}

//Teste unitário para o módulo encrypt.c
//TODO: Lembrar de comentar a função main assim que o teste unitário for finalizado.
int main(){

}
//Teste não validado