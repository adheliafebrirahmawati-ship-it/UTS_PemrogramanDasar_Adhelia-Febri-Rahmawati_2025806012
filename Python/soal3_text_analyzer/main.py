from analyzer import read_file, analyze_text, generate_report
import json, os

INPUT_FILE = "input.txt"
OUTPUT_FILE = "report.txt"
WEB_DATA = "web/data.json"

if __name__ == "__main__":
    if not os.path.exists(INPUT_FILE):
        print(f"File {INPUT_FILE} tidak ditemukan.")
        exit()

    lines = read_file(INPUT_FILE)
    result = analyze_text(lines)
    report = generate_report(result, OUTPUT_FILE)

    # Simpan data ke JSON biar bisa dibaca di web
    with open(WEB_DATA, "w", encoding="utf-8") as f:
        json.dump(result, f, indent=4)

    print("✅ Analisis selesai!")
    print(f"📄 Laporan tersimpan di: {OUTPUT_FILE}")
    print(f"🌐 Data web tersimpan di: {WEB_DATA}")
