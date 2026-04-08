/* CSCI 200: Assignment 1: A1 - Rock Paper Scissor Throw Down!
 *
 * Author: Baylor Johnson
 * Resources used (Office Hours, Tutoring, Other Students, etc & in what capacity):
 *     // list here any outside assistance you used/received while following the
 *     // CS@Mines Collaboration Policy and the Mines Academic Code of Honor
 *
 * asking the user to input rock, paper, or scissors and then having the computer 
 * randomly pick one and displaying results 
 */
// The include section adds extra definitions from the C++ standard library.
#include <iostream> // For cin, cout, etc.
#include <cstdlib>  // gives access rand(), srand(), RAND_MAX
#include <ctime> 

// We will (most of the time) use the standard library namespace in our programs.
using namespace std;

// Define any constants below this comment.

// Must have a function named "main", which is the starting point of a C++ program.
int main() {

    /******** INSERT YOUR CODE ABOVE HERE ********/

    char player;
    int comp = 0;
    int w = 0;
    int l = 0;
    int t = 0;
    bool tf = true;
    char replay;


    while(tf == true){
        
        tf = false;

        cout << "Welcome one and all to a round of Rock, Paper, Scissors! (Enter P, R or S)" << endl;
        cout << "Player one: ";
        cin >> player;
        cout << endl;

        cout << "Player choose ";

        if (player == 'R' || player == 'r'){
            cout << "Rock" << endl;
        }else if (player == 'P' || player == 'p'){
            cout << "Paper" << endl;
        }else if (player == 'S' || player == 's'){
            cout << "Scissors" << endl;
        }

        srand(time(0));
        rand();

        comp = rand() % (3 - 1 + 1) + 1;

        cout << "Computer choose ";

        if (comp == 1){
            cout << "Rock" << endl;
        }else if (comp == 2){
            cout << "Paper" << endl;
        }else{
            cout << "Scissors" << endl;
        }

        cout << endl;

        if (player == 'R' || player == 'r'){
            if (comp == 1){
                cout << "Both picked Rock." << endl;
                cout << "Eh. Maybe next time." << endl;
                t += 1;
            }else if (comp == 2){
                cout << "Paper beats Rock." << endl;
                l += 1;
                if (l=1){
                    cout << "Computer wins! You're ass nigga!" << endl;
                }if (l>1){
                    cout << "You are fucking skum! ABSOLUTE DOG WATER!!!" << endl;
                }
            }else{
                cout << "Rock beats Scissors" << endl;
                w += 1;
                if (w=1){
                    cout << "You only one once bitch! DON'T GET COCKY MOTHERFUCKER!!!" << endl;
                }if (w>1){
                    cout << "Fuck you bitch! YOU'RE STILL ASS!!!" << endl;
                }
            }
        }else if (player == 'P' || player == 'p'){
            if (comp == 1){
                cout << "Paper beats Rock." << endl;
                w += 1;
                if (w=1){
                    cout << "You only one once bitch! DON'T GET COCKY MOTHERFUCKER!!!" << endl;
                }if (w>1){
                    cout << "Fuck you bitch! YOU'RE STILL ASS!!!" << endl;
                }
            }else if (comp == 2){
                cout << "Both picked Paper." << endl;
                cout << "Eh. Maybe next time." << endl;
                t += 1;
            }else{
                cout << "Scissors beats Paper" << endl;
                l += 1;
                if (l=1){
                    cout << "Computer wins! You're ass nigga!" << endl;
                }if (l>1){
                    cout << "You are fucking skum! ABSOLUTE DOG WATER!!!" << endl;
                }
            }
        }else if (player == 'S' || player == 's'){
            if (comp == 1){
                cout << "Rock beats Scissors." << endl;
                l += 1;
                if (l=1){
                    cout << "Computer wins! You're ass nigga!" << endl;
                }if (l>1){
                    cout << "You are fucking skum! ABSOLUTE DOG WATER!!!" << endl;
                }
            }else if (comp == 2){
                cout << "Scissors beats Paper" << endl;
                w += 1;
                if (w=1){
                    cout << "You only one once bitch! DON'T GET COCKY MOTHERFUCKER!!!" << endl;
                }if (w>1){
                    cout << "Fuck you bitch! YOU'RE STILL ASS!!!" << endl;
                }
            }else{
                cout << "Both picked Scissors" << endl;
                cout << "Eh. Maybe next time." << endl;
                t += 1;
            }
        }

        cout << endl;

        cout << "Do you want to play again? (Y/N) ";
        cin >> replay;
        cout << endl;

        if (replay == 'Y' || replay == 'y'){
            tf = true;
        }

        

    }

    cout << "You're ass nigga!" << endl;
    cout << "You won " << w << " game(s), lost " << l << " game(s), and tied " << t << " game(s).";

    return 0; // signals the operating system that our program ended OK.
}