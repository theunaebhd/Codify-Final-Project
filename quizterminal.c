#include <stdio.h>

void runQuiz() 
{
    char jawab;
    int skor = 0;

    printf("Pilih jawaban a, b, atau c.\n");

    printf("\n1. Perangkat keras yang disebut 'otak' komputer adalah?\n");
    printf("a. RAM\nb. CPU\nc. GPU\nJawab: ");
    scanf(" %c", &jawab);
    if (tolower(jawab) == 'b') skor += 20;

    printf("\n2. Bilangan biner hanya terdiri dari angka?\n");
    printf("a. 0 dan 1\nb. 1 dan 2\nc. 0 sampai 9\nJawab: ");
    scanf(" %c", &jawab);
    if (tolower(jawab) == 'a') skor += 20;

    printf("\n3. Mana yang merupakan bahasa pemrograman tingkat rendah?\n");
    printf("a. Python\nb. Java\nc. Assembly\nJawab: ");
    scanf(" %c", &jawab);
    if (tolower(jawab) == 'c') skor += 20;

    printf("\n4. 1 KiloByte sama dengan berapa Byte?\n");
    printf("a. 1000\nb. 1024\nc. 1048\nJawab: ");
    scanf(" %c", &jawab);
    if (tolower(jawab) == 'b') skor += 20;

    printf("\n5. Singkatan dari HTTP adalah?\n");
    printf("a. HyperText Transfer Protocol\nb. Hyperlink Text Terminal\nc. High Transfer Tekno\nJawab: ");
    scanf(" %c", &jawab);
    if (tolower(jawab) == 'a') skor += 20;

    printf("\n--- Hasil Akhir ---\n");
    printf("Total Skor Anda: %d/100\n", skor);
}

int main() 
{
    runQuiz();
    return 0;
}