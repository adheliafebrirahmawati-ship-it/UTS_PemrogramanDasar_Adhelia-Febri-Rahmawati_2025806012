# Tugas 4 – Konversi Data Antar Format (C & Python + Web)

**Nama:** [Adhelia Febri Rahmawati]  
**NIM:** [2025806012]  

## Deskripsi Program
Program ini menggabungkan:

1. **C (main.c)** – Menghasilkan `data_mahasiswa.csv`, mengurutkan data berdasarkan nilai akhir menggunakan **bubble sort**, dan menentukan mutu (A, B, C, D).  
2. **Python (main.py & utils.py)** – Membaca CSV, menampilkan tabel di terminal, menghitung rata-rata, dan mengonversi ke `data_mahasiswa.json`. Mendukung **CLI parameter** dan **unit test sederhana (pytest)**.  
3. **Web (index.html, style.css, script.js)** – Menampilkan data JSON dalam tabel di browser dengan tampilan modern + rata-rata nilai di bawah tabel. Bisa dibuka lewat Live Server di VS Code.  

---

## Contoh Hasil Output

### Terminal (Python)
📋 Daftar Mahasiswa:
Nama NIM Nilai Akhir Mutu

Sinta 2310003 90.00 A
Rina 2310001 85.50 A
Adi 2310004 72.30 B
Doni 2310002 61.50 C
Budi 2310005 50.00 D

📊 Rata-rata nilai akhir seluruh mahasiswa: 71.86
✅ File JSON berhasil disimpan di data_mahasiswa.json


### Web
- Tabel tampil rapi dengan 4 kolom: Nama, NIM, Nilai Akhir, Mutu  
- Rata-rata nilai akhir ditampilkan di bawah tabel: **71.86**  
- Warna elegan, shadow lembut, modern minimalis

---

## Cara Menjalankan

1. **Buat CSV dan JSON**  
```bash
cd Python/soal4_data_converter
gcc main.c -o main && ./main
python main.py --file data_mahasiswa.csv

(Opsional) Jalankan unit test

pytest -v


Buka web

Masuk folder web/ → klik kanan index.html → Open with Live Server

Buat folder screenshots di folder soal4_data_converter

Python\soal4_data_converter\screenshots\
    screenshot_terminal.png
    screenshot_web.png

Terminal
Python/soal4_data_converter/screenshots/screenshot_terminal.png
Web
![screenshotweb](screenshots/screenshot_web.png)c:\Users\Hp\Pictures\Screenshots\screenshot_web.png