#include <iostream>
#include <random>
#include <ctime> // C++ में <time.h> की जगह <ctime> बेहतर है
#include <string>

using namespace std;

class Game
{
private: // डेटा मेंबर्स को प्राइवेट रखना अच्छी OOPs प्रैक्टिस है
    int compscore = 0;
    int userscore = 0;
    string computerchoice;
    string userchoice;
    default_random_engine gen; // रैंडम इंजन को यहाँ डिफाइन किया

public:
    // कंस्ट्रक्टर: इंजन को सिर्फ एक बार टाइम सीड (Seed) देगा
    Game() : gen(time(0)) {}

    bool set()
    {
        string options[] = {"rock", "paper", "scissor"};
        int random1 = gen() % 3;
        computerchoice = options[random1];

        cout << "\nEnter user choice (rock/paper/scissor): ";
        cin >> userchoice;

        // इनपुट वैलिडेशन सबसे पहले!
        if (userchoice != "rock" && userchoice != "paper" && userchoice != "scissor")
        {
            cout << "Invalid choice! Please try again." << endl;
            return false; // गलत इनपुट पर false रिटर्न करेगा
        }

        cout << "User choice is: " << userchoice << endl;
        cout << "Computer choice is: " << computerchoice << endl;
        return true;
    }

    void result()
    {
        if (computerchoice == userchoice)
        {
            cout << "Draw!" << endl;
        }
        else if ((userchoice == "rock" && computerchoice == "scissor") ||
                 (userchoice == "paper" && computerchoice == "rock") ||
                 (userchoice == "scissor" && computerchoice == "paper"))
        {
            cout << "User Wins!" << endl;
            userscore++;
        }
        else
        {
            cout << "Computer Wins!" << endl;
            compscore++;
        }

        cout << "Current Score -> User: " << userscore << " | Computer: " << compscore << endl;
    }

    void finalscore()
    {
        cout << "\n=== FINAL SCORE ===" << endl;
        cout << "User: " << userscore << " | Computer: " << compscore << endl;
        if (userscore > compscore)
            cout << "Congratulations! You win the game." << endl;
        else if (userscore == compscore)
            cout << "Match Tied!" << endl;
        else
            cout << "Computer wins the game. Better luck next time!" << endl;
    }
    void play()
    {
        int chance;
        Game mygame;
        cout << "************************************" << endl;
        cout << "************************************" << endl;
        cout << "Welcome to Rock-Paper-Scissors Game!" << endl;
        cout << "************************************" << endl;
        cout << "************************************" << endl;
        cout << "Enter how many chances you want to play: ";
        cin >> chance;

        for (int i = 0; i < chance;)
        {
            if (mygame.set())
            {
                mygame.result();
                i++;
            }
        }
        mygame.finalscore();
    }
}rps;


