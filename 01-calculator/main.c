#include <stdio.h>

void clearBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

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

void prosesAritmatika(int pilihan) {
    double a, b;

    printf("Masukkan angka pertama : ");
    if(scanf("%lf", &a) != 1) {
        printf("Input tidak valid! Harus berupa angka.\n");
        clearBuffer();
        return;
    }

    printf("Masukkan angka kedua : ");
    if(scanf("%lf", &b) != 1) {
        printf("Input tidak valid! Harus berupa angka.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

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
            if (b == 0) {
                printf("Pembagi tidak boleh 0 !\n");
            } else {
                printf("Hasil : %.2f\n", a / b);
            }     
            break;
        default:
            printf("Operasi tidak valid.\n");
            break;
    }
}

int main () {
    int pilihan;

    do {
        printMenu();
        printf("Silahkan pilih operasi : ");

        if(scanf("%d", &pilihan) != 1) {
            printf("Input tidak valid! Masukkan angka 0-4.\n");
            clearBuffer();
            pilihan = -1;
            continue;
        }
        clearBuffer();

        if (pilihan == 0) {
            printf("Terima kasih telah menggunakan program kalkulator ini.\n");
            break;
        }

        if (pilihan < 1 || pilihan > 4) {
            printf("Pilihan tidak valid. Silahkan pilih operasi yang tersedia.\n");
            continue;
        }

        prosesAritmatika(pilihan);

    } while (pilihan != 0);

    return 0;
}