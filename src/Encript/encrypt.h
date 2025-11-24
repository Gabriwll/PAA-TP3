#ifndef ENCRYPT_H
#define ENCRYPT_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ALPHABET_SIZE 26

typedef struct Text {
    char* content;
    char* contentSize;

    int key;
}Text;

Text* initializeText(int contentSize);
void freeText(Text* text);
static int initializeKey();

void encryptMessage(Text* text, int key);
void decodeText(Text* text, int key);

#endif // ENCRYPT_H