#include <stdio.h>
#include <stdbool.h>

void printMenu () {
    printf("--  Kalkulator CLI --\n");
    printf("--  Language  : C Lang\n");
    printf("--  Project   : 01\n");
    printf("---------------------\n");
    printf("1. Pertambahan (+)\n");
    printf("2. Pengurangan (-)\n");
    printf("3. Perkalian (*)\n");
    printf("4. Pembagian (/)\n");
    printf("0. Keluar\n");
}

int main () {
    int pilihan;
    double a, b;
    do {
        printMenu();
        printf("Silahkan pilih operasi : ");
        scanf("%d", &pilihan);
        printf("Masukkan angka pertama : ");
        scanf("%d", &a);
        printf("Masukkan angka kedua : ");
        scanf("%d", &b);
        switch (pilihan) {
        case 1:
            printf("Hasil : %.2f\n", a + b);
            break;
        case 2:
            printf("Hasil : %.2f\n", a - b);
            break;
        case 3:
            printf("Hasil : %.2f\n", a * b);
            break;
        case 4:
            printf("Hasil : %.2f\n", a / b);
            break;
        default:
            printf("Operasi tidak valid.");
            break;
        }
     } while (pilihan != 0);

    return 0;
}