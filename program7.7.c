/* Program 7.7 Two-Dimensional Arrays and Pointers */
#include <stdio.h>

int main(void)
{
    char board[3][3] = {
                            {'1', '2', '3'},
                            {'4', '5', '6'},
                            {'7', '8', '9'}
                       };

    printf("address of board        : %p\n", board);
    printf("address of board        : %p\n", board[0]);
    printf("address of board[0][0]  : %p\n", &board[0][0]);
    printf("address of board[0][0]  : %p\n", *(&board[0]));
    printf("address of board[0][0]  : %p\n", **(&board));

    printf("value of top left board[0][0]       : %c\n", board[0][0]);
    printf("value of top left board[0][0]       : %c\n", *(board[0]));
    printf("value of top left board[0][0]       : %c\n", **(board));

    printf("value of bottom right board[2][2]   : %c\n", board[2][2]);
    printf("value of bottom right board[2][2]   : %c\n", board[2][2]);
    printf("value of bottom right board[2][2]   : %c\n", board[2][2]);

    return 0;
}
