/* CSCI 200: Lab 2 B: L2B - Cordinate Conversion
 *
 * Author: Logan Lindeman
 * Resources used (Office Hours, Tutoring, Other Students, etc & in what capacity):
 *     // list here any outside assistance you used/received while following the
 *     // CS@Mines Collaboration Policy and the Mines Academic Code of Honor
 *
 * Write a program that will convert polar to cartesian or cartesian to polar
 */

#include <fstream>
#include <iostream>
#include <cmath>
using namespace std;

//function def
polar_to_cartesian(double r, double a, double &xCoord, double &yCoord);
cartesian_to_polar(double x, double y, double &radius, double &angle);
//function dec
void polar_to_cartesian(double r, double a, double &xCoord, double &yCoord){
    xCoord = r * cos(a);
    yCoord = r * sin(a);
}
void cartesian_to_polar(double x, double y, double &radius, double &angle){
    radius = sqrt(pow(x,2)+pow(y,2));
    angle = atan(x/y);
}

int main(){
    
    int input;
    int i;
    int restart;
    double radius;
    double angle;
    double xCoord;
    double yCoord;


    cout << "1. (r, θ) -> (x, y)" << endl;
    cout << "2. (x, y) -> (r, θ)" << endl;
    cout << "Input 1 for polar to cartesian or 2 for cartesian to polar" << endl;

    cin << input;

        if (input == 1){
            cout << "Input the radius: "
            cin << radius << endl;
            cout << "Input the angle: "
            cin << angle << endl;

            polar_to_cartesian(radius, angle, xCoord, yCoord);

            cout << "X coordinate: " << xCoord << endl;
            cout << "Y coordinate: " << yCoord << endl;
            
        }


        else if (input == 2){
            cout << "Input the X Coordinate: "
            cin << xCoord << endl;
            cout << "Input the y Coordinate: "
            cin << yCoord << endl;

            cartesian_to_polar(xCoord, yCoord, radius, angle);
            
            cout << radius << endl;
            cout << angle << endl; 
        }

            

        

    
    return 0;
}

