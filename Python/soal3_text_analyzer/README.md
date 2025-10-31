# 🧩 UTS Pemrograman Dasar – Soal 3: Text Analyzer

**Nama:** Adhelia Febri Rahmawati  
**NIM:** 2025806012  

---

## 📝 Deskripsi Program

Program **Text Analyzer** ini dibuat menggunakan **Python** dengan konsep *modular programming*.  
Tujuan program adalah untuk menganalisis teks dari sebuah file `.txt`, kemudian menghitung berbagai informasi penting seperti:

- Jumlah total kata  
- Jumlah kalimat  
- Panjang rata-rata kata  
- Kata yang paling sering muncul  
- Frekuensi kemunculan setiap kata  

Selain itu, data hasil analisis juga disimpan ke file `web/data.json` agar dapat ditampilkan ke halaman web sederhana (opsional).

---


---

## ⚙️ Penjelasan Tiap File

| File | Fungsi |
|------|--------|
| `main.py` | Mengatur alur utama, membaca input file, memanggil fungsi dari `analyzer.py`, dan menyimpan hasil ke `web/data.json`. |
| `analyzer.py` | Berisi fungsi-fungsi utama untuk menghitung jumlah kata, kalimat, panjang rata-rata, dan kata paling sering. |
| `utils.py` | Berisi fungsi bantu seperti pembacaan file dan penyimpanan data JSON. |
| `sample_text.txt` | Contoh teks input yang akan dianalisis. |
| `web/index.html` | (Opsional) Menampilkan hasil analisis dari `data.json` dalam bentuk tabel di browser. |

---

## 🚀 Cara Menjalankan Program

### 🪟 Untuk Windows (via Terminal VS Code / CMD)

1. Pastikan kamu berada di folder:
C:\Users\Hp\Documents\UTS_PemogramanDasar_AdheliaFebriRahmawati_2025806012\Python\soal3_text_analyzer


2. Jalankan perintah berikut di terminal:
```bash
python main.py


Ketika program berjalan, kamu akan diminta memasukkan nama file teks untuk dianalisis, contoh:

Masukkan nama file teks: sample_text.txt


Program akan menampilkan hasil analisis di terminal dan menyimpan hasilnya ke:

web/data.json


(Opsional) Untuk menampilkan hasil di browser, buka file:

web/index.html


dengan Live Server di VS Code.

📊 Contoh Hasil Output (Terminal)
📘 Hasil Analisis Teks
---------------------------------
Jumlah Kata        : 98
Jumlah Kalimat     : 10
Panjang Rata-rata  : 5.3 karakter
Kata Terbanyak     : "python" (7 kali)
---------------------------------
Data telah disimpan ke web/data.json
![Tampilan Game di Terminal](Screenshot 2025-10-30 163001.png)
🌐 Contoh Tampilan Web (Opsional)
![Tampilan Game di Terminal](Screenshot 2025-10-30 235935.png)
💡 Tantangan Tambahan (Bonus)

Menambahkan fitur untuk menghitung jumlah huruf vokal dan konsonan.

Menampilkan 10 kata paling sering muncul dengan grafik batang sederhana di halaman web.

Menerapkan exception handling agar program tidak error jika file tidak ditemukan.

