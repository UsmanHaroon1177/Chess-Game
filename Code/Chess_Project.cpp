/*
Members: Usman Haroon 22i-1177
         Muhammmad Abbas 22i-1409
*/
#include<iostream>
#include<cmath>
#include<string>
#include<time.h>
#include<windows.h>
using namespace std;
const int area = 8;
//1
void creating_board(string arr[][area])  // Function which stores chess board
{

    // Chess board in a string format
    const string ini_board[area][area] = {
        {"r", "n", "b", "q", "k", "b", "n", "r"},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", "."},
        {"R", "N", "B", "Q", "K", "B", "N", "R"}
    };
    // storing in 2D array
    for (int i = 0; i < area; i++)
    {
        for (int j = 0; j < area; j++)
        {
            arr[i][j] = ini_board[i][j];  // Storing in another array
        }
    }
}
//2
void display_board(string arr1[8][8]) // function which will print chess board on console
{

    cout << "     0 1 2 3 4 5 6 7 " << endl; // Displaying Number of columns
    cout << "    ^^^^^^^^^^^^^^^^^^" << endl;
    for (int i = 0; i < 8; i++)
    {
        cout << i << " " << " | "; // Creating boundaries and Displaying rows
        for (int j = 0; j < 8; j++)
        {
            cout << arr1[i][j] << " ";
        }
        cout << "| " << i << "\n";
    }
    cout << "    ^^^^^^^^^^^^^^^^^^" << endl;
    cout << "     0 1 2 3 4 5 6 7 " << endl;    // Displaying Number of columns
}
//3
void display_setting() // Displaying colors and introduction
{
    cout << endl;
    cout << "             Loading Chess Game Please wait";
    char load = 219;
    for (int i = 0; i < 40; i++)
    {
        cout << load;
        Sleep(100);
    }
    system("cls");
    cout << endl;
    cout << endl;
    cout << "                              WELCOME TO CHESS GAME        " << endl;
    cout << "             Created By: 22i-1177  Usman Haroon & 22i-1409 Muhammmad Abbas" << endl;
    cout << endl;
}
//4
// Fuction created for Rook piece and their validation
bool Movement_of_Rook(int currentx, int currenty, int tox, int toy, string arr[][8]) {
    // Checking if the piece moved is actually a Rook peice
    if (arr[currentx][currenty] != "r" && arr[currentx][currenty] != "R")
    {
        cout << "Error this is not a Rook peice." << endl;
        return 0;
    }

    // Check if the move is OKAy for a Rook (e.g  Checking if  the current row or column matches the destination row or column)
    if (currentx != tox && currenty != toy) 
    {
        cout << "Try again Invalid move for a rook." << endl;
        return 0;
    }
    int sor_minx;
    int sor_miny;
    sor_minx = tox - currentx;
    sor_miny = toy - currenty;
    // Checking if the path is clear (e.g there are no other pieces in the way)
    int d_x = (sor_minx > 0) ? true : ((sor_minx < 0) ? -true : false);
    int d_y = (sor_miny > 0) ? true : ((sor_miny < 0) ? -true : false);
    int x = currentx + d_x;
    int y = currenty + d_y;
    while (x != tox || y != toy) {
        if (arr[x][y] != ".") {
            cout << "Error The path is not clear." << endl;
            return 0;
        }
        x =x+ d_x;
        y =y+ d_y;
    }

    // Moves the pieces to the destination coordinates
    arr[tox][toy] = arr[currentx][currenty];
    arr[currentx][currenty] = ".";

    return 1;
}
// 5
// Fuction created for King piece and their validation
bool Movement_of_King(int current_x, int current_y, int to_x, int to_y, string board[][8])
{
    // Checks the  currrent position of the King
    if (board[current_x][current_y] != "K" && board[current_x][current_y] != "k") {
        cout << "Invalid Piece selection" << endl;
        return 0;
    }
    int x_corr;
    int y_corr;
    x_corr = to_x - current_x;
    y_corr=to_y-current_y;
    // Checking king moves as it moves in square
    if ((abs(x_corr) > 1) && (abs(y_corr)) > 1) {
        cout << "Invalid move.King can only move in a square shape." << endl;
        return 0;
    }

    if (board[to_x][to_y] != "." && board[to_x][to_y][0] == board[current_x][current_y][0])
    {
        cout << "Invalid move Destination is occupied by a friendly piece." << endl;
        return 0;
    }

    board[to_x][to_y] = board[current_x][current_y];
    board[current_x][current_y] = ".";
    return 1;
}
//6
// Fuction created for Knight piece and their validation
bool Movement_of_Knight(int current_x, int current_y, int to_x, int to_y, string board[][8]) {
    if (board[current_x][current_y] != "n" && board[current_x][current_y] != "N") {
        cout << "Invalid Piece selection plz Choose a knight" << endl;
        return 0;
    }
    int check_x;
    int check_y;
    check_x = to_x - current_x;
    check_y = to_y - current_y;
    // Check if move is valid for a knight piece
    int dx = abs(check_x);
    int dy = abs(check_y);
    if (!((dx == 1 && dy == 2) || (dx == 2 && dy == 1))) {
        cout << "Invalid move for a knight." << endl;
        return 0;
    }

    // Move the piece to the destination coordinate
    board[to_x][to_y] = board[current_x][current_y];
    board[current_x][current_y] = ".";

    return 1;
}
//7
// Fuction created for Queen piece and their validation
bool Movement_of_Queen(int current_x, int current_y, int to_x, int to_y, string board[][8]) {
    // Ensure current position is a queen
    if (board[current_x][current_y] != "q" && board[current_x][current_y] != "Q") {
        cout << "Invalid piece selection. Please choose a queen." << endl;
        return 0;
    }
    int check_x;
    int check_y;
    check_x = to_x - current_x;
    check_y = to_y - current_y;
    // Check if move is either horizontal/vertical (rook move) or diagonal (bishop move)
    bool is_horizontal = current_x == to_x && current_y != to_y;
    bool is_vertical = current_x != to_x && current_y == to_y;
    bool is_diagonal = abs(check_x) == abs(check_y);

    if (!is_horizontal && !is_vertical && !is_diagonal) {
        cout << "Invalid move. Queen can only move horizontally, vertically, or diagonally." << endl;
        return 0;
    }

    // Check if path is clear for pieces to move on 
    if (is_horizontal || is_vertical) 
    {
        int d_x = (check_x > false) ? true : ((check_x < false) ? -true : false);
        int d_y = (check_y > false) ? true : ((check_y < false) ? -true : false);
        int x = current_x + d_x;
        int y = current_y + d_y;
        while (x != to_x || y != to_y) 
        {
            if (board[x][y] != ".") 
            {
                cout << "Sorry The path is not clear." << endl;
                return 0;
            }
            x =x+ d_x;
            y =y+ d_y;
        }
    }
    else 
    { // diagonal move
        int x_direct = (to_x > current_x) ? true : -true;
        int y_direct = (to_y > current_y) ? true : -true;
        int i = current_x + x_direct, j = current_y + y_direct;

        while (i != to_x && j != to_y)
        
        {
            if (board[i][j] != ".") {
                cout << "Invalid move. Path is not clear to make a move." << endl;
                return 0;
            }
            i = i+x_direct;
            j = j+y_direct;
        }
    }

    // Move the piece to the destination
    board[to_x][to_y] = board[current_x][current_y];
    board[current_x][current_y] = ".";

    return 1;
}
//8
// Fuction created for Bishop piece and their validation
bool Movement_of_Bishop(int current_x, int current_y, int to_x, int to_y, string board[][8]) {
    // Ensure current position is a bishop
    if (board[current_x][current_y] != "B" && board[current_x][current_y] != "b") {
        cout << "Invalid piece selection Dude Please choose a bishop to move on." << endl;
        return 0;
    }
    int minus_x;
    int minus_y;
    minus_x = to_x - current_x;
    minus_y = to_y - current_y;
    // Check if move is diagonal as it is bishop move
    if (abs(minus_x) != abs(minus_y))
    {
        cout << "Invalid move. Bishop can only move diagonally left and right." << endl;
        return 0;
    }

    // Check if path is clear for pirce to move on

    int x_direct = (to_x > current_x) ? true : -true; // determine the x direction of movement
    int y_direct = (to_y > current_y) ? true : -true; // determine the y direction of movement
    int i = current_x + x_direct, j = current_y + y_direct;

    while (i != to_x && j != to_y) 
    {
        if (board[i][j] != ".") 
        {
            cout << "Invalid move. Path is not clear." << endl;
            return 0;
        }
        i = i+x_direct;
        j = j+y_direct;
    }





    // Set current position to empty
    board[to_x][to_y] = board[current_x][current_y];
    board[current_x][current_y] = ".";
    current_x = to_x;
    current_y = to_y;
    return 1;
}
//9
void moves_storage(int & _currentx, int & _currenty,int & _tox, int &_toy,string  array_chess[8][area])
{
    // Using while loop until Games does not end it will take inputs
    do {
        // Inputs
        cout << " Select the Piece position which you want to move(Current Position X-axis followed by Y-axis)" << endl;
        cin >> _currentx >> _currenty;// Source location inputs 
        cout << "Select to position where you want move your piece (Destination Position X-axis followed by Y-axis)" << endl;
        cin >> _tox >> _toy; // Destination location input
        int _choice;
        cout << "1. Press  1 to exit out of Program (Any other key integer key expect 1 to continue)" << endl;
        cin >> _choice;
        switch (_choice)
        {
        case 1:
        {
            return;
            break;
        }
        default:
        {
            
            
        }
        }
        // Function calling For a Rook and also checks "r" & "R"
        if (array_chess[_currentx][_currenty] == "r" || array_chess[_currentx][_currenty] == "R") 
        {

            if (Movement_of_Rook(_currentx, _currenty, _tox, _toy, array_chess)) 
            {
                display_board(array_chess);
            } // Wrong move
            else 
            {
                cout << "Invalid Move Sorry Rook cannot move to that Destination" << endl;
            }
        }
        // Function calling For a Bishop and also checks "b" & "B"
        if (array_chess[_currentx][_currenty] == "B" || array_chess[_currentx][_currenty] == "b") 
        {

            if (Movement_of_Bishop(_currentx, _currenty, _tox, _toy, array_chess)) 
            {

                display_board(array_chess);
            }
            else // Wrong move
            {
                cout << "Invalid Move Sorry Bishop cannot move to that Destination" << endl;
            }
        }
        // Function calling For a King and also checks "k" & "K"
        if (array_chess[_currentx][_currenty] == "k" || array_chess[_currentx][_currenty] == "K") 
        {

            if (Movement_of_King(_currentx, _currenty, _tox, _toy, array_chess)) {
                display_board(array_chess);
            }
            else // Wrong move
            {
                cout << "Invalid Move Sorry King cannot move to that Destination" << endl;
            }
        }
        // Function calling For a Queen and also checks "q" & "Q"
        if (array_chess[_currentx][_currenty] == "Q" || array_chess[_currentx][_currenty] == "q") 
        {
            if (Movement_of_Queen(_currentx, _currenty, _tox, _toy, array_chess)) 
            {
                display_board(array_chess);
            }
            else // Wrong move
            {
                cout << "Invalid Move Sorry Queen cannot move to that Destination" << endl;
            }
        }
        // Function calling For a Knight and also checks "n" & "N"
        if (array_chess[_currentx][_currenty] == "n" || array_chess[_currentx][_currenty] == "N") 
        {
            if (Movement_of_Knight(_currentx, _currenty, _tox, _toy, array_chess)) 
            {
                display_board(array_chess);
            }
            else // Wrong move
            {
                cout << "Invalid Move Sorry Kinght cannot move to that Destination" << endl;
            }
        }

    } while (1|| true);
}
//10
// Function for Check mate
void End_game(int& _currentx, int& _currenty, int& _tox, int& _toy, string  array_chess[8][area])
{
    // As only king remains he wins
}
// Creating menu for chess game
//11
void menu_chess(int& _currentx, int& _currenty, int& _tox, int& _toy, string  array_chess[8][area])
{
    int choice;
    cout << "1. Enter the Game (2 player) As pieces with Capital Letters represent Player 1 and Peices with Small Letters represent Player 2" << endl;
    cout << "2. Exit" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
    {
        // Function calling of all the moves
        moves_storage(_currentx, _currenty, _tox, _toy, array_chess);
        int choice;
        break;
    }
    case 2:
    {
        return;
        break;
    }
    default:
    {
        cout << "Wrong choice" << endl;
        break;
    }
    }
}
//12
void Displaying_Fullform()
{
    cout << endl;
    cout << "These are Full meaning of each Piece" << endl;
    cout << "1. As (R) & (r) Stands for Rook" << endl;
    cout << "2. As (N) & (n) Stands for Knight" << endl;
    cout << "3. As (B) & (b) Stands for Bishops " << endl;
    cout << "4. As (Q) & (q) Stands for Queen " << endl;
    cout << "5. As (K) & (k) Stands for Knight " << endl;
    cout << endl;
}
//13
void Basic_instructions()
{
    cout << endl;
    cout << "               READ THE INSTTRUCTIONS CAREFULLY" << endl;
    cout << "1.As This a chess game the person playing it must know its rule" << endl;
    cout << "2.One must be aware of each pieces movement" << endl;
    cout << "3.If any person enters any wrong input he or she must enter the input again until it is a valid move" << endl;
    cout << "Enjoy the Game" << endl;
    cout << endl;
}
// 14 
// End game function
void end_game(string array_chess [8][area])
{
    if (display_board==0)
    {
        cout << "Game has ended" << endl;
    }
}
int main()
{
    
    system("color 1e");
    const int area = 8;
    int _currentx, _currenty;
    int _tox, _toy;
    string array_chess[area][area];
    // Functions Calling
    display_setting();
    Basic_instructions();
    creating_board(array_chess);
    display_board(array_chess);
    Displaying_Fullform();
    End_game(_currentx, _currenty, _tox, _toy, array_chess);
    menu_chess(_currentx, _currenty, _tox, _toy, array_chess);
    end_game(array_chess);
    //moves_storage(_currentx, _currenty, _tox, _toy, array_chess);
    

        return 0;
}