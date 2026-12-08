#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 5;
    const int MAX_DIGIT = 9;

    int winningDigits[SIZE];
    int player[SIZE];
    int matchCount = 0;

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < SIZE; i++)
    {
        winningDigits[i] = rand() % (MAX_DIGIT + 1);
    }

    cout << "Enter " << SIZE << " digits (0-9), pressing Enter after each:" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Digit " << (i + 1) << ": ";
        cin >> player[i];
    }

    for (int i = 0; i < SIZE; i++)
    {
        if (winningDigits[i] == player[i])
        {
            matchCount++;
        }
    }

    cout << endl << "Winning digits: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << winningDigits[i] << " ";
    }

    cout << endl << "Player digits:  ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << player[i] << " ";
    }

    cout << endl << "Number of matching positions: " << matchCount << endl;
    return 0;
}