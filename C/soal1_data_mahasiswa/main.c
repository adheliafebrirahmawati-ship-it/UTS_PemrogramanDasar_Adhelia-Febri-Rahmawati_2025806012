#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "linked_list.h"

int main() {
    Mahasiswa* head = NULL;
    int pilihan;
    char nim[20];

    do {
        printf("\n=== SISTEM DATA MAHASISWA TERINTEGRASI ===\n");
        printf("1. Tambah Data Mahasiswa\n");
        printf("2. Tampilkan Semua Data\n");
        printf("3. Cari Mahasiswa (berdasarkan NIM)\n");
        printf("4. Hapus Mahasiswa (berdasarkan NIM)\n");
        printf("5. Simpan ke File CSV\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                head = tambahMahasiswa(head);
                break;
            case 2:
                tampilkanMahasiswa(head);
                break;
            case 3:
                printf("Masukkan NIM: ");
                scanf(" %[^\n]", nim);
                cariMahasiswa(head, nim);
                break;
            case 4:
                printf("Masukkan NIM yang ingin dihapus: ");
                scanf(" %[^\n]", nim);
                head = hapusMahasiswa(head, nim);
                break;
            case 5:
                simpanKeCSV(head, "data_mahasiswa.csv");
                break;
            case 0:
                printf("Keluar program...\n");
                break;
            default:
                printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 0);

    freeList(head);
    return 0;
}
