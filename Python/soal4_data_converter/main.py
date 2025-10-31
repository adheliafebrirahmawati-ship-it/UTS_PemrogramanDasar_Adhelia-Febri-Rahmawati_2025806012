import csv
import json
import argparse
from utils import tampilkan_data, hitung_rata_rata

def konversi_csv_ke_json(input_file, output_file):
    data = []
    with open(input_file, newline='', encoding='utf-8') as csvfile:
        reader = csv.DictReader(csvfile)
        for row in reader:
            row['nilai_akhir'] = float(row['nilai_akhir'])
            data.append(row)

    tampilkan_data(data)
    rata2 = hitung_rata_rata(data)
    print(f"\n📊 Rata-rata nilai akhir seluruh mahasiswa: {rata2:.2f}\n")

    with open(output_file, 'w', encoding='utf-8') as jsonfile:
        json.dump(data, jsonfile, indent=4, ensure_ascii=False)
    print(f"✅ File JSON berhasil disimpan di {output_file}")

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Konversi data mahasiswa CSV → JSON")
    parser.add_argument("--file", required=True, help="Nama file CSV input (misal: data_mahasiswa.csv)")
    args = parser.parse_args()

    konversi_csv_ke_json(args.file, "data_mahasiswa.json")
