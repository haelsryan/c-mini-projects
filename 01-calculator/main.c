#include <stdio.h>

#define MAX_RIWAYAT 5

// ---------------------- Function
void clearBuffer ();
void printMenu();
void prosesAritmatika(int pilihan, double riwayat[], int *jumlahRiwayat);
void printBiner(int angka);
void prosesKonversiBasis();
void tampilkanRiwayat(const double riwayat[], int jumlahRiwayat);


int main() {
    int pilihan;
    int status;
    double riwayat[MAX_RIWAYAT] = {0};
    int jumlahRiwayat = 0;

    do {
        printMenu();
        printf("Silahkan pilih operasi : ");
        status = scanf("%d", &pilihan);

        if (status != 1) {
            printf("Input tidak valid! Masukkan angka 0-6.\n");
            clearBuffer();
            pilihan = -1;
            continue;
        }
        clearBuffer();

        if (pilihan == 0) {
            printf("Terima kasih telah menggunakan program kalkulator ini.\n");
            break;
        }

        if (pilihan < 1 || pilihan > 6) {
            printf("Pilihan tidak valid. Silahkan pilih operasi yang tersedia.\n");
            continue;
        }

        if (pilihan >= 1 && pilihan <= 4) {
            prosesAritmatika(pilihan, riwayat, &jumlahRiwayat);
        } else if (pilihan == 5) {
            prosesKonversiBasis();
        } else if (pilihan == 6) {
            tampilkanRiwayat(riwayat, jumlahRiwayat);
        }

    } while (pilihan != 0);

    return 0;
}

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void printMenu() {
    printf("\n--  Kalkulator CLI --\n");
    printf("--  Language  : C Lang\n");
    printf("--  Project   : 01\n");
    printf("---------------------\n");
    printf("1. Pertambahan (+)\n");
    printf("2. Pengurangan (-)\n");
    printf("3. Perkalian (*)\n");
    printf("4. Pembagian (/)\n");
    printf("5. Konversi Desimal -> Biner & Hex\n");
    printf("6. Lihat Riwayat Hasil (Max %d)\n", MAX_RIWAYAT);
    printf("0. Keluar\n");
}

void prosesAritmatika(int pilihan, double riwayat[], int *jumlahRiwayat) {
    double a, b, hasil = 0.0;

    printf("Masukkan angka pertama : ");
    if (scanf("%lf", &a) != 1) {
        printf("Input tidak valid! Harus berupa angka.\n");
        clearBuffer();
        return;
    }

    printf("Masukkan angka kedua   : ");
    if (scanf("%lf", &b) != 1) {
        printf("Input tidak valid! Harus berupa angka.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

    switch (pilihan) {
        case 1:
            hasil = a + b;
            printf("Hasil : %.2f\n", hasil);
            break;
        case 2:
            hasil = a - b;
            printf("Hasil : %.2f\n", hasil);
            break;
        case 3:
            hasil = a * b;
            printf("Hasil : %.2f\n", hasil);
            break;
        case 4:
            if (b == 0) {
                printf("Pembagi tidak boleh 0!\n");
                return;
            }
            hasil = a / b;
            printf("Hasil : %.2f\n", hasil);
            break;
    }

    // Simpan ke array riwayat dengan pola circular buffer
    int indeksSimpan = (*jumlahRiwayat) % MAX_RIWAYAT;
    riwayat[indeksSimpan] = hasil;
    (*jumlahRiwayat)++;
}

void printBiner(int angka) {
    if (angka == 0) {
        printf("0");
        return;
    }

    int sisaBagi[32];
    int indeks = 0;

    while (angka > 0) {
        sisaBagi[indeks] = angka % 2;
        angka = angka / 2;
        indeks++;
    }

    for (int i = indeks - 1; i >= 0; i--) {
        printf("%d", sisaBagi[i]);
    }
}

void prosesKonversiBasis() {
    int desimal;
    int status;

    printf("Masukkan bilangan bulat positif (Desimal): ");
    status = scanf("%d", &desimal);

    if (status != 1 || desimal < 0) {
        printf("Input tidak valid! Masukkan bilangan bulat >= 0.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

    printf("Desimal      : %d\n", desimal);
    printf("Heksadesimal : 0x%X\n", desimal);
    printf("Biner        : ");
    printBiner(desimal);
    printf("\n");
}

void tampilkanRiwayat(const double riwayat[], int jumlahRiwayat) {
    printf("\n--- Riwayat Perhitungan ---\n");
    if (jumlahRiwayat == 0) {
        printf("Belum ada riwayat perhitungan.\n");
        return;
    }

    int batasTampil;
    if (jumlahRiwayat < MAX_RIWAYAT) {
        batasTampil = jumlahRiwayat;
    } else {
        batasTampil = MAX_RIWAYAT;
    }

    for (int i = 0; i < batasTampil; i++) {
        printf("Slot [%d] : %.2f\n", i + 1, riwayat[i]);
    }
}