#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // Create 10 x 10 grid
    vector<vector<char>> grid(10, vector<char>(10, '.'));

    // Player position
    int x = 0;
    int y = 0;

    // Goal position
    int goalX = 9;
    int goalY = 9;

    // Movement counter
    int moveCount = 0;

    char move;

    while(true)
    {
        // Clear grid
        for(int i = 0; i < 10; i++)
        {
            for(int j = 0; j < 10; j++)
            {
                grid[i][j] = '.';
            }
        }

        // Place goal
        grid[goalY][goalX] = 'G';

        // Place player
        grid[y][x] = '@';

        // Display grid
        cout << "\n===== MOVING CHARACTER GAME =====\n\n";

        for(int i = 0; i < 10; i++)
        {
            for(int j = 0; j < 10; j++)
            {
                cout << grid[i][j] << " ";
            }
            cout << endl;
        }

        cout << "\nTotal Moves: " << moveCount << endl;

        // Winning condition
        if(x == goalX && y == goalY)
        {
            cout << "\nCongratulations! YOU WON!\n";
            break;
        }

        cout << "\nMove using W/A/S/D (Q to quit): ";
        cin >> move;

        bool moved = false;

        if(move == 'w' && y > 0)
        {
            y--;
            moved = true;
        }
        else if(move == 's' && y < 9)
        {
            y++;
            moved = true;
        }
        else if(move == 'a' && x > 0)
        {
            x--;
            moved = true;
        }
        else if(move == 'd' && x < 9)
        {
            x++;
            moved = true;
        }
        else if(move == 'q' || move == 'Q')
        {
            cout << "Game exited!";
            break;
        }

        if(moved)
        {
            moveCount++;
        }
        else
        {
            cout << "Invalid movement! Try again.\n";
        }
    }

    return 0;
}
