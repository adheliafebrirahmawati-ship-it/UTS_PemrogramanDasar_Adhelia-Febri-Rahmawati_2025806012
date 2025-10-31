from game import play_game
from scoreboard import show_top_scores
from colorama import Fore, Style, init

init(autoreset=True)

def main():
    print(Fore.CYAN + "=== GUESS BATTLE ===")
    print(Fore.YELLOW + "Selamat datang di game tebak angka!")
    name = input(Fore.GREEN + "Masukkan nama kamu: ")

    play_game(name)

    print("\n" + Fore.MAGENTA + "=== TOP 5 SCORE ===")
    show_top_scores()

if __name__ == "__main__":
    main()

