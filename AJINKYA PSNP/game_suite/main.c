#include "game.h"

void clearScreen() { system("cls"); }

void setCursorPosition(int x, int y) {
  COORD coord;
  coord.X = x;
  coord.Y = y;
  SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void hideCursor() {
  HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
  CONSOLE_CURSOR_INFO info;
  info.dwSize = 100;
  info.bVisible = FALSE;
  SetConsoleCursorInfo(consoleHandle, &info);
}

int main() {
  int choice;
  srand(time(0)); // Seed random number generator

  while (1) {
    clearScreen();
    printf("=================================\n");
    printf("       GAME SUITE CONSOLE        \n");
    printf("=================================\n");
    printf("1. Play Snake\n");
    printf("2. Play Tic Tac Toe\n");
    printf("3. Exit\n");
    printf("=================================\n");
    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1) {
      // clear invalid input
      while (getchar() != '\n')
        ;
      continue;
    }

    switch (choice) {
    case 1:
      playSnake();
      break;
    case 2:
      playTicTacToe();
      break;
    case 3:
      printf("Exiting... Goodbye!\n");
      return 0;
    default:
      printf("Invalid choice! Press any key to try again.\n");
      _getch();
    }
  }
  return 0;
}
