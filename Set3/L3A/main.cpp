/* CSCI 200: Lab 3A: L3A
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

#include "test_suite.h"

int main() {

    std::cout << "Testing your functions..." << std::endl << std::endl;
    if( run_all_tests() ) {
        std::cout << "ALL TESTS PASSED!" << std::endl;
    } else {
        std::cout << "Not all tests are passing, errors remain..." << std::endl;
    }

    return 0;
}