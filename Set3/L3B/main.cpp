/* CSCI 200: Lab 3B: L3B
 *
 * Author: Baylor Johnson
 * Resources used (Office Hours, Tutoring, Other Students, etc & in what capacity):
 *     // list here any outside assistance you used/received while following the
 *     // CS@Mines Collaboration Policy and the Mines Academic Code of Honor
 * 
 *      Office hours and Logan Lindeman
 *
 * XXXXXXXX (MORE_COMPLETE_DESCRIPTION_HERE)
 */


#include <iostream>
using namespace std;


int main() {

    //step 1
    int iNum = 9;
    //step 2
    double dNum = 14.25;
    //step 3
    int *pINum1 = nullptr;
    int *pINum2 = nullptr;
    //step 4
    double *pDNum = nullptr;
    //step 5
    pINum1 = &iNum;

    //step 6
    cout << "\nThe address that pINum1 points to is: " << pINum1 << endl;
    cout << "The address of iNum is: " << &iNum << endl;

    //step 7
    cout << "\nThe value of iNum is: " << *pINum1 << endl;

    //step 8
    //pINum2 = &dNum; //a value of type "double *" cannot be assigned to an entity of type "int *"

    //step 9
    pDNum = & dNum;

    //step 10
    cout << "\nThe address that pDNum points to is: " << pDNum << endl;
    cout << "The address of dNum is: " << &dNum << endl;
    cout << "\nThe value of dNum is: " << *pDNum << endl;

    //step 11
    iNum = 7;

    //step 12
    cout << "\nThe new value of iNum is: " << *pINum1 << endl;

    //step 13
    pINum2 = pINum1;

    //step 14
    cout << "\nThe address that pINum2 points to is: " << pINum1 << endl;
    cout << "The address of iNum is: " << &iNum << endl;

    //step 15
    cout << "\nThe value of iNum is: " << *pINum2 << endl;

    //step 16
    *pINum1 = 12;

    //step 17
    cout << "\nThe value of iNum is: " << iNum << endl;
    cout << "The value pINum1 points to is: " << *pINum1 << endl;
    cout << "The value pINum2 points to is: " << *pINum2 << endl << "\n";

    return 0;
}