#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream secretMessage("filename"); // declare ifstream object and open the file

    // check for an error
    if ( secretMessage.fail() ) {
        cerr << "Error opening input file";
        return -1;
    }

    // read the data and do something with it
    char c;
    while(secretMessage.get(c)) {
        if (c == '~'){

        }
    }

    secretMessage.close(); // close the file
    return 0;
}
