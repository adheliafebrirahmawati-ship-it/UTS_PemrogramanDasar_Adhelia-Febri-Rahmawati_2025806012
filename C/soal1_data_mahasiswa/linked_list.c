#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "linked_list.h"

float hitungNilaiAkhir(float tugas, float uts, float uas) {
    return (tugas * 0.3) + (uts * 0.3) + (uas * 0.4);
}

char hitungMutu(float nilai_akhir) {
    if (nilai_akhir >= 85) return 'A';
    else if (nilai_akhir >= 75) return 'B';
    else if (nilai_akhir >= 65) return 'C';
    else if (nilai_akhir >= 50) return 'D';
    else return 'E';
}

Mahasiswa* tambahMahasiswa(Mahasiswa* head) {
    Mahasiswa* baru = (Mahasiswa*)malloc(sizeof(Mahasiswa));
    if (!baru) {
        printf("Gagal alokasi memori.\n");
        return head;
    }

    printf("\nMasukkan Nama : ");
    scanf(" %[^\n]", baru->nama);
    printf("Masukkan NIM  : ");
    scanf(" %[^\n]", baru->nim);
    printf("Nilai Tugas   : ");
    scanf("%f", &baru->tugas);
    printf("Nilai UTS     : ");
    scanf("%f", &baru->uts);
    printf("Nilai UAS     : ");
    scanf("%f", &baru->uas);

    baru->nilai_akhir = hitungNilaiAkhir(baru->tugas, baru->uts, baru->uas);
    baru->huruf_mutu = hitungMutu(baru->nilai_akhir);
    baru->next = NULL;

    if (!head) return baru;

    Mahasiswa* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = baru;
    return head;
}

void tampilkanMahasiswa(Mahasiswa* head) {
    if (!head) {
        printf("\nData kosong!\n");
        return;
    }

    printf("\n%-20s %-12s %-8s %-8s %-8s %-12s %-8s\n",
           "Nama", "NIM", "Tugas", "UTS", "UAS", "Nilai Akhir", "Mutu");
    printf("--------------------------------------------------------------------------\n");

    Mahasiswa* temp = head;
    while (temp) {
        printf("%-20s %-12s %-8.2f %-8.2f %-8.2f %-12.2f %-8c\n",
               temp->nama, temp->nim, temp->tugas, temp->uts, temp->uas,
               temp->nilai_akhir, temp->huruf_mutu);
        temp = temp->next;
    }
}

Mahasiswa* hapusMahasiswa(Mahasiswa* head, const char* nim) {
    Mahasiswa *temp = head, *prev = NULL;
    while (temp != NULL && strcmp(temp->nim, nim) != 0) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) {
        printf("Mahasiswa dengan NIM %s tidak ditemukan.\n", nim);
        return head;
    }

    if (!prev) head = temp->next;
    else prev->next = temp->next;

    free(temp);
    printf("Data dengan NIM %s berhasil dihapus.\n", nim);
    return head;
}

void cariMahasiswa(Mahasiswa* head, const char* nim) {
    Mahasiswa* temp = head;
    while (temp) {
        if (strcmp(temp->nim, nim) == 0) {
            printf("\nDitemukan: %s (%s)\nNilai Akhir: %.2f | Mutu: %c\n",
                   temp->nama, temp->nim, temp->nilai_akhir, temp->huruf_mutu);
            return;
        }
        temp = temp->next;
    }
    printf("Data dengan NIM %s tidak ditemukan.\n", nim);
}

void simpanKeCSV(Mahasiswa* head, const char* nama_file) {
    FILE* file = fopen(nama_file, "w");
    if (!file) {
        printf("Gagal menyimpan ke file.\n");
        return;
    }

    fprintf(file, "Nama,NIM,Tugas,UTS,UAS,NilaiAkhir,Mutu\n");
    Mahasiswa* temp = head;
    while (temp) {
        fprintf(file, "%s,%s,%.2f,%.2f,%.2f,%.2f,%c\n",
                temp->nama, temp->nim, temp->tugas, temp->uts, temp->uas,
                temp->nilai_akhir, temp->huruf_mutu);
        temp = temp->next;
    }

    fclose(file);
    printf("\nData berhasil disimpan ke %s\n", nama_file);
}

void freeList(Mahasiswa* head) {
    Mahasiswa* temp;
    while (head) {
        temp = head;
        head = head->next;
        free(temp);
    }
}
