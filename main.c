#include <stdio.h>
#include <stdlib.h>

char board[9]={'1','2','3','4','5','6','7','8','9'};

void drawboard();
void resetboard(char *board);
void X_turn(int player);
void O_turn(int player);
int validinput(int player);
char detectwinner();
void checkwinner();
void replay();
void endgame();

int main()
{
    int player = 0;
    resetboard(board);
    for(int i=0;i<4;i++)
    {
        drawboard();
        X_turn(player);
        checkwinner();
        drawboard();
        O_turn(player);
        checkwinner();
    }
    drawboard();
    X_turn(player);
    checkwinner();
    drawboard();
    endgame();
    return 0;
}



void resetboard(char*board)
{
    char board1[9]={'1','2','3','4','5','6','7','8','9'};
    for(int i=0;i<9;i++)
        board[i]=board1[i];
}
void drawboard()
{
    printf(" - - - - - - - - - - - - - - - - - - - - - -\n");
    printf("|              |              |             |\n");
    printf("|      %c       |       %c      |      %c      |",board[0],board[1],board[2]);
    printf("\n|              |              |             |\n");
    printf(" - - - - - - - - - - - - - - - - - - - - - -\n");
    printf("|              |              |             |\n");
    printf("|      %c       |       %c      |      %c      |",board[3],board[4],board[5]);
    printf("\n|              |              |             |\n");
    printf(" - - - - - - - - - - - - - - - - - - - - - -\n");
    printf("|              |              |             |\n");
    printf("|      %c       |       %c      |      %c      |",board[6],board[7],board[8]);
    printf("\n|              |              |             |\n");
    printf(" - - - - - - - - - - - - - - - - - - - - - -\n");
}
int validinput(int player)
{
    for(;;)
    {
        if(scanf("%i", &player)!=1)
        {
            printf("Invalid input. Enter an integer: ");
            scanf("%*s");  // Reads a sequence of non-whitespace characters & '*' clear the invalid input from the buffer
            continue;
        }

        if(player<1 || player>9)
        {
            printf("Invalid choice\n");
            continue;
        }

        if(board[player-1]=='X'||board[player-1]=='O')
        {
            printf("Invalid input\n");
            continue;
        }

        return player;
    }
}
void X_turn(int player)
{
    printf("Enter a number between [1, 9] (inclusive)\n");
    printf("It's X turn\n");
    player= validinput(player);
    board[player-1]='X';
}
void O_turn(int player)
{
    printf("Enter a number between [1, 9] (inclusive)\n");
    printf("It's O turn\n");
    player= validinput(player);
    board[player-1]='O';
}
char detectwinner()
{
    //check rows
     if(board[0]==board[1]&&board[0]==board[2])
        return board[0];
     if(board[3]==board[4]&&board[3]==board[5])
        return board[3];
     if(board[6]==board[7]&&board[6]==board[8])
        return board[6];
    //check columns
     if(board[0]==board[3]&&board[0]==board[6])
        return board[0];
     if(board[1]==board[4]&&board[1]==board[7])
        return board[1];
     if(board[2]==board[5]&&board[2]==board[8])
        return board[2];
    //check diagonals
     if(board[0]==board[4]&&board[0]==board[8])
        return board[0];
     if(board[2]==board[4]&&board[2]==board[6])
        return board[2];
    return 'c';    //continue

}
void replay()
{
    int p;
    scanf("%i",&p);
    if(p==0)
        exit(0);
    else if(p==1)
    {
        resetboard(board);
        main();
        return;
    }
}
void checkwinner()
{
    char c= detectwinner();
    if(c!='c'){
        drawboard();
        printf("%c wins the game. Do you want to play another game\n Enter 0 to exit, 1 to continue\n",c);
        replay();
    }
}
void endgame()
{
    printf("Draw. Do you want to play another game\n Enter 0 to exit, 1 to continue\n");
    replay();
}
