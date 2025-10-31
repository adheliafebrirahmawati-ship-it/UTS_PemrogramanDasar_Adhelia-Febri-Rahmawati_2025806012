
# 🧩 UTS Pemrograman Dasar – Soal 1  
**Nama:** Adhelia Febri Rahmawati  
**NIM:** 2025806012  

---

## 📝 Deskripsi Program  
Program ini dibuat menggunakan **bahasa C** untuk menghitung **nilai akhir mahasiswa** berdasarkan tiga komponen utama:
- Nilai Tugas  
- Nilai UTS  
- Nilai UAS  

Program akan menampilkan hasil akhir berupa:
- Nama mahasiswa  
- Nilai setiap komponen  
- Nilai rata-rata  
- Keterangan lulus atau tidak lulus  

Kriteria kelulusan ditentukan berdasarkan:
Jika nilai akhir >= 60 → Lulus
Jika nilai akhir < 60 → Tidak Lulus

---

## ⚙️ Penjelasan File
| File | Fungsi |
|------|--------|
| `main.c` | File utama program yang berisi menu interaktif untuk pengguna |
| `linked_list.c` | Berisi implementasi fungsi untuk menambah, menampilkan, dan menghapus data mahasiswa |
| `linked_list.h` | File header yang mendefinisikan struktur dan prototype fungsi |
| `data_mahasiswa.csv` | File penyimpanan data mahasiswa dalam format CSV |
| `README.md` | Dokumentasi program ini |

---

## 🚀 Cara Menjalankan Program

### 🪟 **Untuk Windows (via Terminal VS Code / CMD)**
1. Pastikan kamu berada di folder:
 🪟 **Untuk Windows (via Terminal VS Code / CMD)**
1. Pastikan kamu berada di folder:
C:\Users\Hp\Documents\UTS_PemogramanDasar_AdheliaFebriRahmawati_2025806012\C\soal1_data_mahasiswa

go
Copy code
2. Compile program:
```bash
gcc main.c linked_list.c -o data_mahasiswa
Jalankan program:

bash
Copy code
.\data_mahasiswa.exe
Jika .exe tidak muncul, pastikan proses compile sukses dan tidak ada error.

🐧 Untuk Linux / MacOS
Buka terminal pada folder proyek.

Compile:

bash
Copy code
gcc main.c linked_list.c -o data_mahasiswa
Jalankan:

bash
Copy code
./data_mahasiswa

jika via web 
pilih index.html lalu klik kanan 
pilih open with live server

📸 **Contoh Screenshot Output:**

![Hasil program data mahasiswa](Screenshot 2025-10-30 233001.png)
![Hasil program data mahasiswa](Screenshot 2025-10-30 225324.png)