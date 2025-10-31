def tampilkan_data(data):
    print("\n📋 Daftar Mahasiswa:")
    print(f"{'Nama':<10} {'NIM':<10} {'Nilai Akhir':<12} {'Mutu':<5}")
    print("-" * 40)
    for mhs in data:
        print(f"{mhs['nama']:<10} {mhs['nim']:<10} {mhs['nilai_akhir']:<12.2f} {mhs['mutu']:<5}")

def hitung_rata_rata(data):
    total = sum(mhs['nilai_akhir'] for mhs in data)
    return total / len(data)
import json

def konversi_ke_json(data, output_path):
    """Menyimpan data mahasiswa ke file JSON"""
    with open(output_path, "w", encoding="utf-8") as f:
        json.dump(data, f, ensure_ascii=False, indent=4)
