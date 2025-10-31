#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct Mahasiswa {
    char nama[50];
    char nim[20];
    float tugas, uts, uas;
    float nilai_akhir;
    char huruf_mutu;
    struct Mahasiswa* next;
} Mahasiswa;

Mahasiswa* tambahMahasiswa(Mahasiswa* head);
void tampilkanMahasiswa(Mahasiswa* head);
Mahasiswa* hapusMahasiswa(Mahasiswa* head, const char* nim);
void cariMahasiswa(Mahasiswa* head, const char* nim);
void simpanKeCSV(Mahasiswa* head, const char* nama_file);
void freeList(Mahasiswa* head);
char hitungMutu(float nilai_akhir);
float hitungNilaiAkhir(float tugas, float uts, float uas);

#endif
