#include <stdio.h>
#include <string.h>

struct Mahasiswa {
    char nama[50];
    char nim[20];
    float nilai_akhir;
    char mutu[2];
};

void bubbleSort(struct Mahasiswa mhs[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (mhs[j].nilai_akhir < mhs[j+1].nilai_akhir) {
                struct Mahasiswa temp = mhs[j];
                mhs[j] = mhs[j+1];
                mhs[j+1] = temp;
            }
        }
    }
}

const char* getMutu(float nilai) {
    if (nilai >= 85) return "A";
    else if (nilai >= 70) return "B";
    else if (nilai >= 55) return "C";
    else return "D";
}

int main() {
    struct Mahasiswa mhs[] = {
        {"Rina", "2310001", 85.5, ""},
        {"Doni", "2310002", 61.5, ""},
        {"Sinta", "2310003", 90.0, ""},
        {"Adi", "2310004", 72.3, ""},
        {"Budi", "2310005", 50.0, ""}
    };

    int n = sizeof(mhs) / sizeof(mhs[0]);
    for (int i = 0; i < n; i++) {
        strcpy(mhs[i].mutu, getMutu(mhs[i].nilai_akhir));
    }

    bubbleSort(mhs, n);

    FILE *fp = fopen("data_mahasiswa.csv", "w");
    if (fp == NULL) {
        printf("Gagal membuat file CSV!\n");
        return 1;
    }

    fprintf(fp, "nama,nim,nilai_akhir,mutu\n");
    for (int i = 0; i < n; i++) {
        fprintf(fp, "%s,%s,%.2f,%s\n", mhs[i].nama, mhs[i].nim, mhs[i].nilai_akhir, mhs[i].mutu);
    }

    fclose(fp);
    printf("✅ File data_mahasiswa.csv berhasil dibuat!\n");
    return 0;
}
