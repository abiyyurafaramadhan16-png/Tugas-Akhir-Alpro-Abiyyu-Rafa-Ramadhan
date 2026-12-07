#include <stdio.h>

float hitung_total(float berat[], int jumlah) {
    int i;
    float total = 0;
    for (i = 0; i < jumlah; i++) {
        total = total + berat[i];
    }
    return total;
}

void tampilkan_barang(int nomor[], int jenis[], float berat[], int jumlah) {
    int i;
    printf("\n%-4s%-12s%s\n", "No", "Jenis", "Berat (kg)");
    for (i = 0; i < jumlah; i++) {
        printf("%-4d", nomor[i]);
        if (jenis[i] == 1) {
            printf("%-12s", "Pakaian");
        } else if (jenis[i] == 2) {
            printf("%-12s", "Sepatu");
        } else if (jenis[i] == 3) {
            printf("%-12s", "Elektronik");
        } else if (jenis[i] == 4) {
            printf("%-12s", "Buku");
        } else if (jenis[i] == 5) {
            printf("%-12s", "Oleh-oleh");
        } else {
            printf("%-12s", "Lainnya");
        }
        printf("%.1f\n", berat[i]);
    }
}

void urutkan_barang(int nomor[], int jenis[], float berat[], int jumlah) {
    int i, j;
    int temp_int;
    float temp_float;
    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - 1 - i; j++) {
            if (berat[j] < berat[j + 1]) {
                temp_int = nomor[j];
                nomor[j] = nomor[j + 1];
                nomor[j + 1] = temp_int;

                temp_int = jenis[j];
                jenis[j] = jenis[j + 1];
                jenis[j + 1] = temp_int;

                temp_float = berat[j];
                berat[j] = berat[j + 1];
                berat[j + 1] = temp_float;
            }
        }
    }
}

int cari_jenis(int nomor[], int jenis[], float berat[], int jumlah, int dicari) {
    int i;
    int ketemu = 0;
    float subtotal = 0;
    for (i = 0; i < jumlah; i++) {
        if (jenis[i] == dicari) {
            printf("Barang nomor %d: %.1f kg\n", nomor[i], berat[i]);
            ketemu = ketemu + 1;
            subtotal = subtotal + berat[i];
        }
    }
    if (ketemu > 0) {
        printf("Ada %d barang, subtotal %.1f kg\n", ketemu, subtotal);
    }
    return ketemu;
}

int main() {
    int nomor[20];
    int jenis[20];
    float berat[20];
    int jumlah = 0;

    float batas = 0;
    float tarif = 0;
    float total;
    float kelebihan;
    int pilih;
    int i;
    int dicari;
    int hasil;

    int jenis_contoh[6] = {2, 1, 3, 4, 5, 1};
    float berat_contoh[6] = {1.8, 6.5, 4.2, 5.0, 3.0, 2.0};

    do {
        printf("\n=== PENGECEK BAGASI PULANG KAMPUNG ===\n");
        printf("1. Atur batas bagasi\n");
        printf("2. Tambah barang\n");
        printf("3. Cek bagasi\n");
        printf("4. Urutkan barang (terberat)\n");
        printf("5. Cari barang (jenis)\n");
        printf("6. Isi data contoh\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        while (scanf("%d", &pilih) != 1 || pilih < 0 || pilih > 6) {
            while (getchar() != '\n') { }
            printf("Menu salah! Pilih 0 sampai 6: ");
        }

        if (pilih == 1) {
            printf("Batas bagasi (kg, 1-50): ");
            while (scanf("%f", &batas) != 1 || batas < 1 || batas > 50) {
                while (getchar() != '\n') { }
                printf("Salah! Masukkan angka 1-50: ");
            }
            printf("Tarif kelebihan per kg (Rp, isi 0 kalau tidak tahu): ");
            while (scanf("%f", &tarif) != 1 || tarif < 0 || tarif > 1000000) {
                while (getchar() != '\n') { }
                printf("Salah! Masukkan angka 0-1000000: ");
            }
            printf("Batas bagasi sudah diatur.\n");
        } else if (pilih == 2) {
            if (jumlah >= 20) {
                printf("Data sudah penuh (maksimal 20)!\n");
            } else {
                printf("Jenis: 1=Pakaian 2=Sepatu 3=Elektronik 4=Buku 5=Oleh-oleh 6=Lainnya\n");
                printf("Pilih jenis barang (1-6): ");
                while (scanf("%d", &jenis[jumlah]) != 1 || jenis[jumlah] < 1 || jenis[jumlah] > 6) {
                    while (getchar() != '\n') { }
                    printf("Salah! Masukkan angka 1-6: ");
                }
                printf("Berat barang (kg, 0.1-30): ");
                while (scanf("%f", &berat[jumlah]) != 1 || berat[jumlah] < 0.1 || berat[jumlah] > 30) {
                    while (getchar() != '\n') { }
                    printf("Salah! Masukkan angka 0.1-30: ");
                }
                nomor[jumlah] = jumlah + 1;
                printf("Barang nomor %d berhasil ditambahkan.\n", nomor[jumlah]);
                jumlah++;
            }
        } else if (pilih == 3) {
            if (jumlah == 0) {
                printf("Belum ada data.\n");
            } else if (batas == 0) {
                printf("Atur batas bagasi dulu di menu 1.\n");
            } else {
                total = hitung_total(berat, jumlah);
                tampilkan_barang(nomor, jenis, berat, jumlah);
                printf("Total berat  : %.1f kg\n", total);
                printf("Batas bagasi : %.1f kg\n", batas);
                if (total <= batas) {
                    printf("AMAN, sisa %.1f kg\n", batas - total);
                } else {
                    kelebihan = total - batas;
                    printf("KELEBIHAN %.1f kg\n", kelebihan);
                    if (tarif > 0) {
                        printf("Perkiraan biaya: Rp %.0f\n", kelebihan * tarif);
                    }
                    printf("Saran: keluarkan barang terberat (urutkan di menu 4)\n");
                }
            }
        } else if (pilih == 4) {
            if (jumlah == 0) {
                printf("Belum ada data.\n");
            } else {
                urutkan_barang(nomor, jenis, berat, jumlah);
                printf("Data sudah diurutkan. Lihat di menu 3.\n");
            }
        } else if (pilih == 5) {
            if (jumlah == 0) {
                printf("Belum ada data.\n");
            } else {
                printf("Jenis: 1=Pakaian 2=Sepatu 3=Elektronik 4=Buku 5=Oleh-oleh 6=Lainnya\n");
                printf("Jenis yang dicari (1-6): ");
                while (scanf("%d", &dicari) != 1 || dicari < 1 || dicari > 6) {
                    while (getchar() != '\n') { }
                    printf("Salah! Masukkan angka 1-6: ");
                }
                hasil = cari_jenis(nomor, jenis, berat, jumlah, dicari);
                if (hasil == 0) {
                    printf("Tidak ada barang jenis itu.\n");
                }
            }
        } else if (pilih == 6) {
            if (jumlah != 0) {
                printf("Data contoh hanya bisa diisi kalau data masih kosong.\n");
            } else {
                for (i = 0; i < 6; i++) {
                    nomor[i] = i + 1;
                    jenis[i] = jenis_contoh[i];
                    berat[i] = berat_contoh[i];
                }
                jumlah = 6;
                batas = 20;
                tarif = 50000;
                printf("6 barang contoh sudah diisi (batas 20 kg, tarif Rp 50000 per kg).\n");
            }
        }
    } while (pilih != 0);

    return 0;
}
