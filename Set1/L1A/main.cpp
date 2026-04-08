/* CSCI 200: Lab 1A: Calculator
 *
 * Author: Baylor Johnson
 *
 * Use variables and simple computing to calculate two equations
 */

// The include section adds extra definitions from the C++ standard library.
#include <iostream> // For cin, cout, etc.
#include <cmath>

// We will (most of the time) use the standard library namespace in our programs.
using namespace std;

// Define any constants below this comment.

// Must have a function named "main", which is the starting point of a C++ program.
int main() {

    /******** INSERT YOUR CODE BELOW HERE ********/

    cout << "Hello world!" << endl; // print Hello world! to the screen

    /******** INSERT YOUR CODE ABOVE HERE ********/

    float distX = 0.0;
    float distY = 0.0;
    float distTot = 0.0;

    cout << "Enter the x-distance: ";
    cin >> distX;

    cout << "Enter the y-distance: ";
    cin >> distY;

    distTot = sqrt(pow(distX,2)+pow(distY,2));

    cout << "The distance is: " << distTot << endl;

    float force = 0.0;
    float accel = 0.0;
    float tot = 0.0;

    cout << "Enter the force: ";
    cin >> force;

    cout << "Enter the acceleration: ";
    cin >> accel;

    tot = force / accel;

    cout << "The stress is: " << tot << endl;

    return 0; // signals the operating system that our program ended OK.
}