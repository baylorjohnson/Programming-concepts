#ifndef PPM_FUNCTIONS_H
#define PPM_FUNCTIONS_H

#include <iostream>
#include <string>
using namespace std;

int print_file_options();

int print_operation_options();

int get_user_input(int max);

bool open_files(ifstream fileIn, ofstream fileOut, int fileNum, int opNum);

bool read_header_information(ifstream readFile, int &width, int &height, int &max);

void write_header_information(ofstream writeFile, int width, int height, int max);

void read_and_write_modified_pixels(ifstream readFile, ofstream writeFile, int opNum, int width, int height, int max);

#endif