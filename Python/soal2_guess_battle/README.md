# 🧩 UTS Pemrograman Dasar – Soal 2: Guess Battle (Game Tebak Angka)

**Nama:** Adhelia Febri Rahmawati  
**NIM:** 2025806012  

---

## 🕹️ Deskripsi Program

Program ini adalah **game tebak angka** sederhana berbasis terminal yang dibuat dengan **Python**.  
Pemain akan diminta menebak angka acak di setiap level permainan.  
Terdapat **3 level kesulitan**, yaitu:

| Level | Rentang Angka | Kesempatan | Poin per Benar |
|:------|:---------------|:------------|:----------------|
| 1 | 1 - 10 | 3 | (Sisa percobaan × 10) |
| 2 | 1 - 50 | 5 | (Sisa percobaan × 10) |
| 3 | 1 - 100 | 7 | (Sisa percobaan × 10) |

Jika pemain salah menebak hingga percobaan habis, permainan akan berhenti.  
Setelah selesai, total skor akan disimpan ke file `scores.json`.

---

## 🧠 Penjelasan File

| File | Fungsi |
|:-----|:--------|
| `main.py` | File utama untuk menjalankan permainan |
| `game.py` | Berisi logika permainan dan level tebak angka |
| `scoreboard.py` | Berisi fungsi untuk menyimpan skor pemain ke file JSON |
| `scores.json` | File tempat menyimpan riwayat skor pemain |
| `README.md` | Dokumentasi program (file ini) |

---

## 🚀 Cara Menjalankan Program

### 💻 Jalankan lewat Terminal (VS Code atau CMD)

1️⃣ Pastikan kamu berada di folder berikut:
C:\Users\Hp\Documents\UTS_PemogramanDasar_AdheliaFebriRahmawati_2025806012\Python\soal2_guess_battle


2️⃣ Jalankan perintah berikut:


python main.py


3️⃣ Masukkan nama kamu → pilih level → tebak angka sesuai petunjuk di terminal.

---

## 💾 Format Penyimpanan Skor

Contoh isi file `scores.json` setelah beberapa kali bermain:
```json
[
  {"nama": "Adhelia", "skor": 120},
  {"nama": "Rizky", "skor": 80}
]


File ini akan otomatis dibuat/diperbarui setiap kali kamu selesai bermain.
C:\Users\Hp\Documents\UTS_PemogramanDasar_AdheliaFebriRahmawati_2025806012\Python\soal2_guess_battle


2️⃣ Jalankan perintah berikut:


python main.py


3️⃣ Masukkan nama kamu → pilih level → tebak angka sesuai petunjuk di terminal.

---

## 💾 Format Penyimpanan Skor

Contoh isi file `scores.json` setelah beberapa kali bermain:
```json
[
  {"nama": "Adhelia", "skor": 120},
  {"nama": "Rizky", "skor": 80}
]


## 📸 Contoh Screenshot Output

![Tampilan Game di Terminal](Screenshot 2025-10-30 235442.png)
![Riwayat Skor JSON](Screenshot 2025-10-30 235512.png)