#include "game.h"

char square[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

int checkWin();
void drawBoard();

void playTicTacToe() {
  int player = 1, i, choice;
  char mark;
  // Reset board for new game
  char initialBoard[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
  for (int k = 0; k < 10; k++)
    square[k] = initialBoard[k];

  do {
    drawBoard();
    player = (player % 2) ? 1 : 2;

    printf("Player %d, enter a number:  ", player);
    if (scanf("%d", &choice) != 1) {
      while (getchar() != '\n')
        ;         // clear buffer
      choice = 0; // Invalid
    }

    mark = (player == 1) ? 'X' : 'O';

    if (choice >= 1 && choice <= 9 && square[choice] == (choice + '0')) {
      square[choice] = mark;
    } else {
      printf("Invalid move ");
      player--;
      _getch();
    }
    i = checkWin();

    player++;
  } while (i == -1);

  drawBoard();

  if (i == 1)
    printf("==>\aPlayer %d win ", --player);
  else
    printf("==>\aGame draw");

  printf("\nPress any key to return to menu...\n");
  _getch();
}

int checkWin() {
  if (square[1] == square[2] && square[2] == square[3])
    return 1;
  else if (square[4] == square[5] && square[5] == square[6])
    return 1;
  else if (square[7] == square[8] && square[8] == square[9])
    return 1;
  else if (square[1] == square[4] && square[4] == square[7])
    return 1;
  else if (square[2] == square[5] && square[5] == square[8])
    return 1;
  else if (square[3] == square[6] && square[6] == square[9])
    return 1;
  else if (square[1] == square[5] && square[5] == square[9])
    return 1;
  else if (square[3] == square[5] && square[5] == square[7])
    return 1;
  else if (square[1] != '1' && square[2] != '2' && square[3] != '3' &&
           square[4] != '4' && square[5] != '5' && square[6] != '6' &&
           square[7] != '7' && square[8] != '8' && square[9] != '9')
    return 0;
  else
    return -1;
}

void drawBoard() {
  clearScreen();
  printf("\n\n\tTIC TAC TOE\n\n");
  printf("Player 1 (X)  -  Player 2 (O)\n\n\n");
  printf("     |     |     \n");
  printf("  %c  |  %c  |  %c \n", square[1], square[2], square[3]);
  printf("_____|_____|_____\n");
  printf("     |     |     \n");
  printf("  %c  |  %c  |  %c \n", square[4], square[5], square[6]);
  printf("_____|_____|_____\n");
  printf("     |     |     \n");
  printf("  %c  |  %c  |  %c \n", square[7], square[8], square[9]);
  printf("     |     |     \n\n");
}
