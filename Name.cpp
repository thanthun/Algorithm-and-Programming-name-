#include <stdio.h>

int main(){

    char name[50];
    char favoriteLanguage[50];

    printf("Masukkan nama Anda: ");
    scanf("%s", name);

    printf("Masukkan bahasa pemrograman favorite kamu: ");
    scanf("%s", favoriteLanguage);

    printf("Name: %s\n", name);
    printf("Favorite programming language: %s\n", favoriteLanguage );

    return 0;
}
