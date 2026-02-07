#include <stdio.h>

void transaksiToko() 
{
    int pilihan, total = 0;
    char lanjut;

    printf("========== una cafe ==========\n");
    printf("[1] Kopi Late      - Rp. 27000\n");
    printf("[2] Kopi Kenangan  - Rp. 35000\n");
    printf("[3] Blue Drink     - Rp. 26500\n");
    printf("[4] Minuman Non Coffee - Rp. 17000\n");
    printf("[5] Keluar\n");

    do {
        printf("\nPilih Nomor Menu: ");
        if (scanf("%d", &pilihan) != 1) 
        { 
            printf("Input tidak valid!\n");
            while(getchar() != '\n'); 
            continue;
        }

        switch(pilihan) {
            case 1: total += 27000; printf("Menambah Kopi Late...\n"); break;
            case 2: total += 35000; printf("Menambah Kopi Kenangan...\n"); break;
            case 3: total += 26500; printf("Menambah Blue Drink...\n"); break;
            case 4: total += 17000; printf("Menambah Minuman Non Coffee...\n"); break;
            case 5: goto selesai;
            default: printf("Menu tidak tersedia.\n");
        }

        printf("Tambah pesanan lagi? (y/t): ");
        scanf(" %c", &lanjut);
    } while (lanjut == 'y' || lanjut == 'Y');

selesai:
    printf("\n------------------------------\n");
    printf("Total Tagihan : Rp. %d\n", total);
    printf("Terima kasih sudah memesan!\n");
}

int main() 
{
    transaksiToko();
    return 0;
}