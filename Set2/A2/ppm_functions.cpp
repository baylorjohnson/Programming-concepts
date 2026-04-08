#include "ppm_functions.h"


int print_file_options(){

    cout << "which image to load?" << endl;
    cout << "  1. Brick" << endl;
    cout << "  2. wallpaper" << endl;
    cout << "  3. Private" << endl;

    return 3;
}

int print_operation_options(){

    cout << "which process to apply?" << endl;
    cout << "  1. Grayscale" << endl;
    cout << "  2. Inversion" << endl;

    return 2;
}

int get_user_input(int max){

    int in = 0;

    cout << "Enter ";

    int i = 1;
    while(i <= max){
        if(i != max){
            cout << i << ", ";
        }else{
            cout << "or " << i;
        }
        
    }
    // how do you delete trailing values
    cin >> in;

    while(isdigit(in) != true){
        //clear error

        int in = 0;

    cout << "Enter ";

    int i = 1;
    while(i <= max){
        if(i != max){
            cout << i << ", ";
        }else{
            cout << "or " << i;
        }
        
    }

    cin >> in;

    }
    
    while(in < 0 || in > max){

        int in = 0;

        cout << "Enter ";

        int i = 1;
        while(i <= max){
            if(i != max){
                cout << i << ", ";
            }else{
                cout << "or " << i;
            }
            
        }

    cin >> in;

    }


    return in;
}

bool open_files(ifstream &fileIn, ofstream &fileOut, int fileNum, int opNum){

    

    return false;
}

bool read_header_information(ifstream &readFile, int &width, int &height, int &max){

    return false;
}

void write_header_information(ofstream &writeFile, int width, int height, int max){


}

void read_and_write_modified_pixels(ifstream &readFile, ofstream &writeFile, int opNum, int width, int height, int max){


}