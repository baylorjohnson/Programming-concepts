/* CSCI 200: Lab 1B: Generate & Classify a Random Value
 *
 * Author: Baylor Johnson
 *
 * Generating random values in a range and define what quartile it is in
 */

// The include section adds extra definitions from the C++ standard library.
#include <iostream> // For cin, cout, etc.
#include <cstdlib>
#include <ctime>


// We will (most of the time) use the standard library namespace in our programs.
using namespace std;

// Define any constants below this comment.

// Must have a function named "main", which is the starting point of a C++ program.
int main() {

    /******** INSERT YOUR CODE ABOVE HERE ********/

    float min = 0.0;
    float max = 0.0;
    float randNum = 0.0;
    bool tf = true;
    char yn;

    cout << "Enter minimum value: ";
    cin >> min;

    cout << "Enter maximum value: ";
    cin >> max;

    while (tf == true){

        tf = false;

        srand(time(0));
        rand();

        randNum =  rand() / (double)RAND_MAX * (max - min) + min;

        cout << "A random value is: " << randNum << endl;

        cout << "This is the ";

        if (randNum > 0 && randNum <= (max * 0.25)){
            cout << "first quartile" << endl;
        }else if (randNum > (max * 0.25) && randNum <= (max * 0.5)){
            cout << "second quartile" << endl;
        }else if (randNum > (max * 0.5) && randNum <= (max * 0.75)){
            cout << "third quartile" << endl;
        }else if (randNum > (max * 0.75) && randNum <= max){
            cout << "fourth quartile" << endl;
        }

        cout << "Do you want another random value? (Y/N) ";
        cin >> yn;

        if (yn == 'Y' || yn == 'y'){
            tf = true;
        }else{
            cout << "Have a nice day!";
        }

    }

    return 0; // signals the operating system that our program ended OK.
}