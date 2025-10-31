import string
from collections import Counter

VOWELS = "aiueoAIUEO"

def read_file(filename):
    with open(filename, "r", encoding="utf-8") as f:
        return f.readlines()

def analyze_text(lines):
    text = " ".join(lines)
    words = [w.strip(string.punctuation).lower() for w in text.split() if w.strip()]
    
    num_lines = len(lines)
    num_words = len(words)
    
    # Hitung huruf vokal & konsonan
    num_vowels = sum(1 for c in text if c in VOWELS)
    num_consonants = sum(1 for c in text if c.isalpha() and c not in VOWELS)
    
    # Hitung frekuensi kata
    word_counts = Counter(words)
    top5 = word_counts.most_common(5)
    
    return {
        "lines": num_lines,
        "words": num_words,
        "vowels": num_vowels,
        "consonants": num_consonants,
        "top5": top5,
        "frequencies": word_counts
    }

def generate_report(result, output_file):
    with open(output_file, "w", encoding="utf-8") as f:
        f.write("=== HASIL ANALISIS TEKS ===\n\n")
        f.write(f"Jumlah baris     : {result['lines']}\n")
        f.write(f"Jumlah kata      : {result['words']}\n")
        f.write(f"Jumlah huruf vokal     : {result['vowels']}\n")
        f.write(f"Jumlah huruf konsonan  : {result['consonants']}\n\n")

        f.write("5 Kata yang paling sering muncul:\n")
        for word, count in result['top5']:
            f.write(f"- {word:<10} ({count}x)\n")

        f.write("\nGrafik Frekuensi Kata:\n")
        for word, count in result['top5']:
            f.write(f"{word:<10} {'#' * count}\n")
    return output_file
