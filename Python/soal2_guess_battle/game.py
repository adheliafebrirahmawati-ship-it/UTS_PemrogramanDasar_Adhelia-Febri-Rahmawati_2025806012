import random
from scoreboard import save_score
from colorama import Fore

def play_level(level, name):
    ranges = {1: 10, 2: 50, 3: 100}
    chances = {1: 3, 2: 5, 3: 7}

    number = random.randint(1, ranges[level])
    attempts = chances[level]

    print(Fore.CYAN + f"\nLevel {level}: Tebak angka antara 1 - {ranges[level]}")
    print(Fore.YELLOW + f"Kamu punya {attempts} percobaan.")

    for i in range(attempts):
        try:
            guess = int(input(Fore.GREEN + f"Tebakan ke-{i+1}: "))
        except ValueError:
            print(Fore.RED + "Input harus angka!")
            continue

        if guess == number:
            score = (attempts - i) * 10
            print(Fore.BLUE + f"🎉 Benar! Angkanya {number}. Kamu dapat {score} poin!")
            return score
        elif guess < number:
            print(Fore.RED + "Terlalu kecil!")
        else:
            print(Fore.RED + "Terlalu besar!")

    print(Fore.RED + f"Kamu gagal! Angka yang benar adalah {number}.")
    return 0


def play_game(name):
    total_score = 0
    for level in range(1, 4):
        score = play_level(level, name)
        total_score += score
        if score == 0:
            print(Fore.RED + "Kamu gagal di level ini. Game over!")
            break
    print(Fore.MAGENTA + f"\nSkor total: {total_score}")
    save_score(name, total_score)

