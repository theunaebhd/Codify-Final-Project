#include <stdio.h>
#include <string.h>
#include <ctype.h>

void checkPalindrom() 
{
    char str[100];
    int i, len, isPalindrom = 1;

    printf("Masukkan kata: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++) 
    {
        if (tolower(str[i]) != tolower(str[len - i - 1])) 
        {
            isPalindrom = 0;
            break;
        }
    }

    if (isPalindrom) 
    {
        printf("Iya (Palindrom)\n");
    } 
    else 
    {
        printf("Tidak (Bukan Palindrom)\n");
    }
}

int main() 
{
    checkPalindrom();
    return 0;
}