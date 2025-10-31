import json
from colorama import Fore

def load_scores():
    try:
        with open("Python/soal2_guess_battle/scores.json", "r") as file:
            return json.load(file)
    except (FileNotFoundError, json.JSONDecodeError):
        return []

def save_score(name, score):
    data = load_scores()
    data.append({"name": name, "score": score})
    with open("Python/soal2_guess_battle/scores.json", "w") as file:
        json.dump(data, file, indent=4)

def show_top_scores():
    data = load_scores()
    sorted_scores = sorted(data, key=lambda x: x["score"], reverse=True)[:5]

    if not sorted_scores:
        print(Fore.YELLOW + "Belum ada skor tersimpan.")
        return

    for i, entry in enumerate(sorted_scores, start=1):
        print(Fore.CYAN + f"{i}. {entry['name']} - {entry['score']} pts")

